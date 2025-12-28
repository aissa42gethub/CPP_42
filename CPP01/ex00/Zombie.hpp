/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:18:28 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:18:29 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>

class Zombie {
	public:
    
		Zombie( std::string name );
		~Zombie();
        
        void    announce( void );
        
    private:
        
		std::string _name;
        Zombie();

};

#endif
