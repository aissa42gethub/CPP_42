#include "PmergeMe.hpp"
#include <algorithm>
#include <iomanip>
#include <ctime>
#include <limits>
#include <cstdlib>
#include <iostream>


PmergeMe::PmergeMe() :
    _vectorTime(0.0),
    _dequeTime(0.0)
{}

PmergeMe::~PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& other) :
    _vector(other._vector),
    _deque(other._deque),
    _vectorTime(other._vectorTime),
    _dequeTime(other._dequeTime)
{}

PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
    if (this != &other)
    {
        _vector = other._vector;
        _deque = other._deque;
        _vectorTime = other._vectorTime;
        _dequeTime = other._dequeTime;
    }
    return (*this);
}

PmergeMe::PmergeMe(char **argv)
{
    size_t n_arg = 0;
    while (argv[n_arg])
        n_arg++;
    if (n_arg < 2)
        throw InvalidInputException();
    parseInput(argv);
}



const char* PmergeMe::InvalidInputException::what() const throw()
{
    return ("Error");
}



void PmergeMe::displayVector()
{
    std::vector<int>::iterator it = _vector.begin();
    while (it != _vector.end()) {
        std::cout << " " << *it;
        ++it;
    }
    std::cout << std::endl;
}

void PmergeMe::displayDeque()
{
    std::deque<int>::iterator it = _deque.begin();
    while (it != _deque.end()) {
        std::cout << " " << *it;
        ++it;
    }
    std::cout << std::endl;
}

void PmergeMe::displaySortVectorDuration()
{
    std::cout << "Time to process a range of "
        << std::setw(5) << _vector.size()
        << " elements with std::vector : "
        << std::fixed << _vectorTime << " ms"
        << std::endl;
}

void PmergeMe::displaySortDequeDuration()
{
    std::cout << "Time to process a range of "
        << std::setw(5) << _deque.size()
        << " elements with std::deque  : "
        << std::fixed << _dequeTime << " ms"
        << std::endl;
}



void PmergeMe::sort()
{
    sortVector(_vector);
    sortDeque(_deque);
}



void PmergeMe::parseInput(char **argv)
{
    size_t i = 1;
    while (argv[i]) {
        if (!isValidPositiveInt(argv[i]))
            throw InvalidInputException();
        int n = std::atoi(argv[i++]);
        _vector.push_back(n);
        _deque.push_back(n);
    }
}

bool PmergeMe::isValidPositiveInt(char *str_num)
{
    if (!str_num)
        return false;
    char *end;
    long num = std::strtol(str_num, &end, 10);
    if (num < 1 || num > static_cast<long>(std::numeric_limits<int>::max()) || *end != '\0')
        return false;
    return true;
}



void PmergeMe::sortVector(std::vector<int> & vector)
{
    if (vector.size() <= 1)
        return;

    clock_t start = clock();

    std::vector<int> small, big;
    size_t i = 1;

    while (i < vector.size()) 
    {
        if (vector[i] > vector[i - 1]) 
        {
            small.push_back(vector[i - 1]);
            big.push_back(vector[i]);
        } 
        else {
            small.push_back(vector[i]);
            big.push_back(vector[i - 1]);
        }
        i += 2;
    }
    if (vector.size() % 2 == 1)
        big.push_back(vector.back());

    sortVector(big);

    // Jacobsthal insertion
    std::vector<size_t> insertionOrder = generateJacobsthalIndices(small.size());
    std::vector<bool> inserted(small.size(), false);
    
    size_t j = 0;
    while (j < insertionOrder.size()) 
    {
        size_t index = insertionOrder[j];

        if (index < small.size() && !inserted[index]) 
        {
            std::vector<int>::iterator it = std::lower_bound(big.begin(), big.end(), small[index]);
            big.insert(it, small[index]);
            inserted[index] = true;
        }
        j++;
    }

    vector = big;

    clock_t end = clock();
    _vectorTime = static_cast<double>(end - start) * 1000 / CLOCKS_PER_SEC;
}



void PmergeMe::sortDeque(std::deque<int> & deque)
{
    if (deque.size() <= 1)
        return;

    clock_t start = clock();

    std::deque<int> small, big;
    size_t i = 1;
    while (i < deque.size()) {

        if (deque[i] > deque[i - 1])
        {
            small.push_back(deque[i - 1]);
            big.push_back(deque[i]);
        } else {
            small.push_back(deque[i]);
            big.push_back(deque[i - 1]);
        }
        i += 2;
    }
    if (deque.size() % 2 == 1)
        big.push_back(deque.back());

    sortDeque(big);

    // Jacobsthal insertion
    std::vector<size_t> insertionOrder = generateJacobsthalIndices(small.size());
    std::vector<bool> inserted(small.size(), false);
    
    size_t j = 0;
    while (j < insertionOrder.size()) 
    {
        size_t index = insertionOrder[j];
        if (index < small.size() && !inserted[index]) 
        {
            std::deque<int>::iterator it = std::lower_bound(big.begin(), big.end(), small[index]);
            big.insert(it, small[index]);
            inserted[index] = true;
        }
        j++;
    }

    deque = big;

    clock_t end = clock();
    _dequeTime = static_cast<double>(end - start) * 1000 / CLOCKS_PER_SEC;
}



std::vector<size_t> PmergeMe::generateJacobsthalIndices(size_t max)
{
    std::vector<size_t> indices;
    if (max == 0)
        return indices;

    size_t j0 = 0, j1 = 1;
    while (j1 < max) 
    {
        indices.push_back(j1);
        size_t next = j1 + 2 * j0;
        j0 = j1;
        j1 = next;
    }

    // Add remaining indices in order
    size_t i = 0;
    while (i < max) 
    {
        if (std::find(indices.begin(), indices.end(), i) == indices.end())
            indices.push_back(i);
        ++i;
    }

    return indices;
}