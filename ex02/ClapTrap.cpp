#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("Def"), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "Default constructor ClapTrap" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << this->_name << " has been created!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& copy) //no podemos usar *this->copy hay que inicializar uno a uno
{
    _name = copy._name;
    _hitPoints = copy._hitPoints;
    _energyPoints = copy._energyPoints;
    _attackDamage = copy._attackDamage;
    std::cout << "ClapTrap " << _name << " has been copied!" << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& sourceClass)
{
    if (this == &sourceClass)
    {
        return *this;
    }

    this->_name = sourceClass._name;
    this->_hitPoints = sourceClass._hitPoints;
    this->_energyPoints = sourceClass._energyPoints;
    this->_attackDamage = sourceClass._attackDamage;

    std::cout << "ClapTrap " << _name << " has been assigned via the copy assignment operator!" << std::endl;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " has been destroyed!" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (_energyPoints > 0 && _hitPoints > 0)
    {
        std::cout << "ClapTrap " << _name << " attacks " << target
                  << ", causing " << _attackDamage << " points of damage!" << std::endl;
        _energyPoints--; // Consume 1 punto de energía
    }
    else if (_energyPoints <= 0)
        std::cout << "ClapTrap " << _name << " has no energy to attack!" << std::endl;
    else
        std::cout << "ClapTrap " << _name << " cannot attack because it has no hit points left!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    _hitPoints -= amount;
    if (_hitPoints < 0)
    {
        _hitPoints = 0; // Para evitar números negativos
    }
    std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage. "
              << "Hit Points left: " << _hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_energyPoints > 0)
    {
        _hitPoints += amount;
        _energyPoints--; // Consume 1 punto de energía al repararse
        std::cout << "ClapTrap " << _name << " repairs itself, restoring "
                  << amount << " hit points. Current Hit Points: " << _hitPoints << std::endl;
    }
    else
        std::cout << "ClapTrap " << _name << " cannot repair due to lack of energy!" << std::endl;
}