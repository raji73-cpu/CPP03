#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
	std::cout << "=== ScavTrap Tests ===" << std::endl;
	std::cout << "--- ScavTrap Construction Chain (ClapTrap -> ScavTrap) ---" << std::endl;
	ScavTrap scav("SCAV");
	std::cout << std::endl;

	std::cout << "--- Call special method: guardGate ---" << std::endl;
	scav.guardGate();
	std::cout << std::endl;

	std::cout << "--- ScavTrap basic inherited actions ---" << std::endl;
	scav.attack("target1");
	scav.takeDamage(30);
	scav.beRepaired(20);
	std::cout << std::endl;

	std::cout << "--- End of ScavTrap scope: check destruction order (ScavTrap -> ClapTrap) ---" << std::endl;
	std::cout << std::endl;

	std::cout << "=== FragTrap Tests ===" << std::endl;
	std::cout << "--- FragTrap Construction Chain (ClapTrap -> FragTrap) ---" << std::endl;
	FragTrap frag("FRAG");
	std::cout << std::endl;

	std::cout << "--- Call special method: highFivesGuys ---" << std::endl;
	frag.highFivesGuys();
	std::cout << std::endl;

	std::cout << "--- FragTrap basic inherited actions ---" << std::endl;
	frag.attack("chingu");
	frag.takeDamage(20);
	frag.beRepaired(15);
	std::cout << std::endl;

	std::cout << "--- End of FragTrap scope: check destruction order (FragTrap -> ClapTrap) ---" << std::endl;
	return (0);
}
