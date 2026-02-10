#include "ClapTrap.hpp"

int main()
{
    ClapTrap robot1;
    ClapTrap robot2("Robo2");

    robot2.attack("enemy");
    robot2.takeDamage(3); // Robo2 pierde puntos de vida
    robot2.beRepaired(2); // Robo2 se repara

    ClapTrap robot3(robot2);
    robot3.attack("another enemy");

    robot1 = robot3;
    robot1.takeDamage(50);

    return 0;
}