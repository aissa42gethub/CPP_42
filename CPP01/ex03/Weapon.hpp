/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:54 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:55 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

# include <string>

class Weapon
{
	public:

		Weapon();
		Weapon( const std::string& type);
		~Weapon();

		const std::string&	getType() const;
		void				setType(const std::string& type);

	private:

		std::string	_type;

};

#endif