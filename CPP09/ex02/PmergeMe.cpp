#include "PmergeMe.hpp"
#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <ctime>
#include <limits>
#include <cstdlib>

// -------------------------------------------------
// Parse input and validate
// -------------------------------------------------
void PmergeMe::parseInput(char **argv) {
    size_t i = 1;

    while (argv[i]) 
    {
        if (!isValidPositiveInt(argv[i])) 
        {
            std::cerr << "Error\n";
            exit(1);
        }
        int n = std::atoi(argv[i]);
        _vector.push_back(n);
        _deque.push_back(n);
        i++;
    }
}

bool PmergeMe::isValidPositiveInt(char *str_num) {

    if (!str_num) 
        return false;

    char *end;

    long num = std::strtol(str_num, &end, 10);
    if (num < 1 || num > static_cast<long>(std::numeric_limits<int>::max()) || *end != '\0')
        return false;
    return true;
}

// -------------------------------------------------
// Display functions
// -------------------------------------------------
void PmergeMe::displayVector() {
    size_t i = 0;
    while (i < _vector.size()) 
    {
        std::cout << " " << _vector[i];
        i++;
    }
    std::cout << std::endl;
}

void PmergeMe::displayDeque() {
    size_t i = 0;
    while (i < _deque.size()) 
    {
        std::cout << " " << _deque[i];
        i++;
    }
    std::cout << std::endl;
}

void PmergeMe::displaySortVectorDuration() {
    std::cout << "Time to process a range of "
              << _vector.size() << " elements with std::vector : "
              << _vectorTime << " ms\n";
}

void PmergeMe::displaySortDequeDuration() {
    std::cout << "Time to process a range of "
              << _deque.size() << " elements with std::deque : "
              << _dequeTime << " ms\n";
}

// -------------------------------------------------
// Main sort function
// -------------------------------------------------
void PmergeMe::sort() {
    sortVector(_vector);
    sortDeque(_deque);
}

// -------------------------------------------------
// Core Ford-Johnson vector version
// -------------------------------------------------
void PmergeMe::sortVector(std::vector<int> &vec) {
    if (vec.size() <= 1) 
        return;

    clock_t start = clock();

    std::vector<int> small, big;
    pairAndSeparate(vec, small, big);

    sortVector(big); // recursive sort of big elements

    insertSmallVector(big, small); // controlled insertion of smalls

    vec = big;

    clock_t end = clock();
    _vectorTime = static_cast<double>(end - start) * 1000 / CLOCKS_PER_SEC;
}

// -------------------------------------------------
// Core Ford-Johnson deque version
// -------------------------------------------------
void PmergeMe::sortDeque(std::deque<int> &deq) {

    if (deq.size() <= 1) return;

    clock_t start = clock();

    std::deque<int> small, big;
    pairAndSeparateDeque(deq, small, big);

    sortDeque(big); // recursive sort of big elements

    insertSmallDeque(big, small); // controlled insertion of smalls

    deq = big;

    clock_t end = clock();
    _dequeTime = static_cast<double>(end - start) * 1000 / CLOCKS_PER_SEC;
}

// -------------------------------------------------
// Pair elements and separate into small & big
// -------------------------------------------------
void PmergeMe::pairAndSeparate(const std::vector<int> &input,
                               std::vector<int> &small,
                               std::vector<int> &big) {
    size_t i = 1;
    while (i < input.size()) 
    {
        if (input[i] < input[i-1]) 
        {
            small.push_back(input[i]);
            big.push_back(input[i-1]);
        } else {
            small.push_back(input[i-1]);
            big.push_back(input[i]);
        }
        i += 2;
    }
    if (input.size() % 2 == 1)
        small.push_back(input.back()); // leftover goes to small
}

void PmergeMe::pairAndSeparateDeque(const std::deque<int> &input,
                                    std::deque<int> &small,
                                    std::deque<int> &big) {
    size_t i = 1;
    while (i < input.size()) 
    {
        if (input[i] < input[i-1]) 
        {
            small.push_back(input[i]);
            big.push_back(input[i-1]);
        } else {
            small.push_back(input[i-1]);
            big.push_back(input[i]);
        }
        i += 2;
    }
    if (input.size() % 2 == 1)
        small.push_back(input.back());
}

// -------------------------------------------------
// Insert small elements into big using Jacobsthal order
// Fix: track inserted elements to prevent duplicates
// -------------------------------------------------
void PmergeMe::insertSmallVector(std::vector<int> &big,
                                 const std::vector<int> &small) {
    std::vector<size_t> indices;
    generateJacobsthalIndices(small.size(), indices);

    std::vector<bool> inserted(small.size(), false);
    size_t j = 0;
    while (j < indices.size()) 
    {
        size_t k = indices[j];
        if (k < small.size() && !inserted[k]) 
        {
            std::vector<int>::iterator it = big.begin();
            while (it != big.end() && *it < small[k]) 
                it++;
            big.insert(it, small[k]);
            inserted[k] = true;
        }
        j++;
    }
}

void PmergeMe::insertSmallDeque(std::deque<int> &big, const std::deque<int> &small) 
{
    std::vector<size_t> indices;
    generateJacobsthalIndices(small.size(), indices);

    std::vector<bool> inserted(small.size(), false);
    
    size_t j = 0;
    while (j < indices.size()) 
    {
        size_t k = indices[j];
        if (k < small.size() && !inserted[k]) 
        {
            std::deque<int>::iterator it = big.begin();

            while (it != big.end() && *it < small[k]) 
                it++;
            big.insert(it, small[k]);
            inserted[k] = true;
        }
        j++;
    }
}

// -------------------------------------------------
// Generate Jacobsthal insertion order
// -------------------------------------------------
void PmergeMe::generateJacobsthalIndices(size_t n, std::vector<size_t> &indices) 
{
    
    indices.clear();
    if (n == 0) return;

    size_t j0 = 0, j1 = 1;
    while (j1 < n) 
    {
        indices.push_back(j1);
        size_t next = j1 + 2 * j0;
        j0 = j1;
        j1 = next;
    }

    // Add remaining indices in order if not already added
    size_t i = 0;
    while (i < n) 
    {
        size_t k = 0;
        bool found = false;
        while (k < indices.size()) 
        {
            if (indices[k] == i) 
            { 
                found = true; break; 
            }
            k++;
        }
        if (!found) indices.push_back(i);
        i++;
    }
}
