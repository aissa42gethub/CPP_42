
#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed
{
	public:

		Fixed();
		~Fixed();
		Fixed( const Fixed& other );
		Fixed& operator=( const Fixed& other );

		Fixed( const int integer );
		Fixed( const float floating );
		
		int		getRawBits( void ) const;
		void	setRawBits( int const raw );
		float	toFloat( void ) const;
		int		toInt( void ) const;

	private:

		const static int	_fract;
		int					_value;

};

std::ostream& operator<<( std::ostream& os, const Fixed& fixed );

#endif
