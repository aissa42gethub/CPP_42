
#include <iostream>
#include <string>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
    std::cout << "=== FragTrap Inheritance Exercise Test ===\n\n";

    // Base ClapTrap for comparison
    ClapTrap basic("BasicBot");

    std::cout << "\n=== Testing ClapTrap base methods ===\n";
    basic.attack("Dummy");
    basic.takeDamage(5);
    basic.beRepaired(10);

    std::cout << "\n=== Creating FragTrap instances ===\n";

    FragTrap cyberborg("Cyberborg");
    FragTrap alpha("AlphaFrag");

    std::cout << "\n=== Testing inherited methods on FragTrap ===\n";
    cyberborg.attack("EnemyBot");
    cyberborg.takeDamage(10);
    cyberborg.beRepaired(5);

    alpha.attack("EnemyBot");
    alpha.takeDamage(10);
    alpha.beRepaired(2);

    std::cout << "\n=== Testing FragTrap special ability ===\n";
    cyberborg.highFivesGuys();
    alpha.highFivesGuys();

    std::cout << "\n=== Edge case tests ===\n";
    cyberborg.takeDamage(200);       // kills it
    cyberborg.attack("Nobody");      // should fail (HP = 0)
    cyberborg.beRepaired(20);        // should fail (HP = 0)
    cyberborg.highFivesGuys();       // should still display positive message (optional)

    alpha.takeDamage(120);            // kills it
    alpha.attack("Nobody");           // should fail
    alpha.beRepaired(10);             // should fail

    std::cout << "\n=== End of program — destructor chaining check ===\n";

    return 0;
}
