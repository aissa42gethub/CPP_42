/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:34 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:35 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP

# include <string>
# include "Weapon.hpp"

/* 
	Here’s what happens:
		You pass a Weapon object to the constructor (by reference).
		The HumanA object stores a reference to that existing Weapon.
		No copy of Weapon is made; both the external code and HumanA refer to the same Weapon object.
*/

class HumanA
{
	public:

		HumanA( const std::string& name,  Weapon& weapon);
		~HumanA();

		void	attack();

	private:

		std::string	_name;
		Weapon&		_weapon;

};

#endif
