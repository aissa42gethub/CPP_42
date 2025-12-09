
#include <iostream>
#include <string>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"


int main(void)
{
    std::cout << "=== Creating a ClapTrap and a ScavTrap ===\n\n";

    ClapTrap   basic("BasicBot");
    ScavTrap   guardian("Scavvy");

    std::cout << "\n=== Testing base class methods ===\n\n";

    basic.attack("Dummy");
    basic.takeDamage(3);
    basic.beRepaired(5);

    std::cout << "\n--- Testing ScavTrap inherited methods ---\n\n";

    guardian.attack("Invader");   // should use ScavTrap's attack() if overridden
    guardian.takeDamage(20);
    guardian.beRepaired(10);

    std::cout << "\n=== Testing ScavTrap-only features ===\n\n";

    guardian.guardGate();             // unique to ScavTrap

    std::cout << "\n=== Edge case tests ===\n\n";

    guardian.takeDamage(200);         // kills it
    guardian.attack("Nobody");        // should fail (0 HP)
    guardian.beRepaired(50);          // should fail (0 HP)

    std::cout << "\n=== End of program, destructors will be called ===\n\n";

    return 0;
}
