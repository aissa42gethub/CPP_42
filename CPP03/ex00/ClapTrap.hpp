
#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>

class ClapTrap
{
	public:

		~ClapTrap();
		ClapTrap( const ClapTrap& src );
		ClapTrap& operator=( const ClapTrap& src );
		
		ClapTrap( const std::string& name );
		
		void	attack( const std::string& target );
		void	takeDamage( unsigned int amount );
		void	beRepaired( unsigned int amount );

		const std::string&	getName() const;
		const int&			getHitPoints() const;
		const int&			getEnergyPoints() const;
		const int&			getAttackDamage() const;
		void				setAttackDamage( int damage );

		void	displayStatus() const;

	private:
	
		ClapTrap();
		std::string	_name;
		int			_hitPoints;
		int			_energyPoints;
		int			_attackDamage;

};

# endif
