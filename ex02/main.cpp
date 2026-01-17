#include "FragTrap.hpp"

int main(void)
{
	std::cout << "--- FragTrap Construction Chain (ClapTrap -> FragTrap) ---" << std::endl;
	FragTrap frag("FRAG");
	std::cout << std::endl;

	std::cout << "--- Call special method: highFivesGuys ---" << std::endl;
	frag.highFivesGuys();
	std::cout << std::endl;

	std::cout << "--- Basic inherited actions ---" << std::endl;
	frag.attack("chingu");
	frag.takeDamage(20);
	frag.beRepaired(15);
	std::cout << std::endl;

	std::cout << "--- End of scope: check destruction order (FragTrap -> ClapTrap) ---" << std::endl;
	return (0);
}
