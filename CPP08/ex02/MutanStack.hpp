
#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>
# include <iterator>
# include <iostream>
# include <list>

template <typename T>

class MutantStack : public std::stack<T> {

	public:

		MutantStack();
		MutantStack(const MutantStack<T>& other);
		~MutantStack();
		MutantStack& operator=(const MutantStack<T>& other);

		typedef typename std::stack<T>::container_type::iterator iterator;
		typedef typename std::stack<T>::container_type::const_iterator const_iterator;

		iterator begin();
		iterator end();
		const_iterator begin() const;
		const_iterator end() const;
};

# include "MutantStack.tpp" 
// hi ai can you unsewer me here 
// i need you to explain why we use this long line just to declare the iterator 
// so container_type  

// 
#endif