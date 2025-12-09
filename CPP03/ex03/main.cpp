
#include <iostream>
#include <string>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main(void)
{
    std::cout << "=== Creating DiamondTrap ===" << std::endl;
    DiamondTrap pepper("pepper");

    std::cout << "\n=== Identity Test for DiamondTrap  ===" << std::endl;
    pepper.whoAmI();

    std::cout << "\n=== Attack  ===" << std::endl;
    pepper.attack("delta");

    std::cout << "\n=== Repair Test (from ClapTrap) ===" << std::endl;
    pepper.beRepaired(10);

    std::cout << "\n=== Damage Test (ClapTrap behavior) ===" << std::endl;
    pepper.takeDamage(200);

    std::cout << "\n=== Post-Damage Behavior ===" << std::endl;
    pepper.attack("delta"); // should fail: no HP

    std::cout << "\n=== End of Tests ===" << std::endl;

    return (0);
}
