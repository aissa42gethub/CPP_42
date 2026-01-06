
template<typename T>
void	iter(T *array, int len, void (*function)(T&))
{
	for (int i = 0; i < len; i++)
		function(array[i]);
}

template<typename T>
void	iter(const T *array, int len, void (*function)(const T&))
{
	for (int i = 0; i < len; i++)
		function(array[i]);
}

template<typename T>
void	display(T data)
{
	std::cout << data << std::endl;
}
