/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:41 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:42 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include "Weapon.hpp"


class HumanB
{
	public:

		HumanB( const std::string& name );
		~HumanB();

		void	attack();
		void	setWeapon( Weapon& weapon );

	private:
		
		std::string	_name;
		Weapon		*_weapon;

};

#endif
