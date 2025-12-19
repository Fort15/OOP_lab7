#pragma once

#include <string>

class INPCVisitor;

class NPC
{
public:
    int x;
    int y;
    bool is_alive{true};
    int move_radius;
    int attack_radius;

    NPC(int x, int y, int move_radius, int attack_radius);
    virtual ~NPC() = default;

    virtual void accept(INPCVisitor& visitor) = 0;

    virtual std::string get_type() const = 0;

    bool is_close(const NPC& other, size_t distance) const;

    void move_randomly();
    int roll_dice() const;
};

class Dragon final: public NPC
{
public:
    Dragon(int x, int y);
    ~Dragon() override = default;

    void accept(INPCVisitor& visitor) override;
    std::string get_type() const override;
};

class Elf final: public NPC
{
public:
    Elf(int x, int y);
    ~Elf() override = default;

    void accept(INPCVisitor& visitor) override;
    std::string get_type() const override;
};

class Knight final: public NPC
{
public:
    Knight(int x, int y);
    ~Knight() override = default;

    void accept(INPCVisitor& visitor) override;
    std::string get_type() const override;
};
