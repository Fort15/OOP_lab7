#pragma once
#include <string>
#include <memory>
#include "npc.h"

class INPCFactory
{
public:
    static std::shared_ptr<NPC> create_npc(const std::string& type, int x, int y);
};