/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:11 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:12 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>

class Zombie {
	public:
    
		Zombie();
		Zombie( std::string name );
		~Zombie();
        
		void    setName( std::string name );
        void    announce( void );

    private:
        
		std::string _name;

};

#endif
