
#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>

class ClapTrap
{
	public:

		ClapTrap();
		/* 
			for virtual infront of destructor 
			Because if you delete a derived object through a base class pointer,
			the base destructor will run first,
			and the derived destructor will NOT run — unless the destructor is virtual
		*/
		virtual ~ClapTrap();  
		ClapTrap( const ClapTrap& src );
		ClapTrap& operator=( const ClapTrap& src );
		
		ClapTrap( const std::string& name );
		
		virtual void	attack( const std::string& target );
		void			takeDamage( unsigned int amount );
		void			beRepaired( unsigned int amount );

		const std::string&	getName() const;
		const int&			getHitPoints() const;
		const int&			getEnergyPoints() const;
		const int&			getAttackDamage() const;
		void				setAttackDamage( int damage );

		void	displayStatus() const;

	/* 
		If these attributes are private in ClapTrap,
		we must change them to protected so ScavTrap can access them
	*/
	protected: 
	
		std::string	_name;
		int			_hitPoints;
		int			_energyPoints;
		int			_attackDamage;

};

# endif
