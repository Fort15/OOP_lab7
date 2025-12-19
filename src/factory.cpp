#include "factory.h"

#include <stdexcept>

std::shared_ptr<NPC> INPCFactory::create_npc(const std::string& type, int x, int y)
{
    if (type == "Dragon")
    {
        return std::make_shared<Dragon>(x, y);
    }
    if (type == "Elf")
    {
        return std::make_shared<Elf>(x, y);
    }
    if (type == "Knight")
    {
        return std::make_shared<Knight>(x, y);
    }

    throw std::invalid_argument("Unknown type");
}