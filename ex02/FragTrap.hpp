#ifndef FRAG_TRAP_HPP
#define FRAG_TRAP_HPP

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
    public:
        FragTrap();
        FragTrap(std::string name);
        FragTrap(const FragTrap& copy);
        FragTrap& operator=(const FragTrap& sourceClass);
        ~FragTrap();

        void highFivesGuys(void);
};

#endif

/**
 * FragTrap hereda de ClapTrap con herencia pública.
 * - Tiene valores diferentes para Hit Points (100), Energy Points (100), y Attack Damage (30).
 * - Redefine los mensajes de construcción y destrucción.
 * - Añade una habilidad especial: highFivesGuys().
 */