#pragma once

#include <memory>
#include <vector>
#include "observer.h"
#include "npc.h"

class INPCVisitor
{
public:
    virtual void try_to_kill(Dragon& dragon) = 0;
    virtual void try_to_kill(Elf& elf) = 0;
    virtual void try_to_kill(Knight& knight) = 0;

    virtual ~INPCVisitor() = default;
};

class BattleVisitor final: public INPCVisitor
{
private:
    std::shared_ptr<NPC> attacker;
    std::vector<std::shared_ptr<IObserver>>& observers;
public:
    BattleVisitor(std::shared_ptr<NPC> attacker, std::vector<std::shared_ptr<IObserver>>& observers);
    ~BattleVisitor() override = default;
public:
    void try_to_kill(Dragon& defender) override;
    void try_to_kill(Elf& defender) override;
    void try_to_kill(Knight& defender) override;
public:
    void notify(const std::string& victim_type) const;
};
