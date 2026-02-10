#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
    public:

        ScavTrap();
        ScavTrap(std::string name);
        ScavTrap(const ScavTrap& copy);
        ScavTrap& operator=(const ScavTrap& sourceClass);
        ~ScavTrap();

        void    attack(const std::string& target);
        void    guardGate();

};


#endif

/*
 * ScavTrap es una clase derivada de ClapTrap, que utiliza herencia pública.
 * - ScavTrap hereda todos los métodos y atributos públicos y protegidos de la clase base ClapTrap.
 * - No puede acceder directamente a los miembros privados de ClapTrap, pero sí a través de sus métodos públicos o protegidos.
 * - ScavTrap redefine (override) algunos métodos de ClapTrap, como `attack`, para adaptar su funcionalidad.
 * - También añade funcionalidades específicas, como el método único `guardGate`.
 */