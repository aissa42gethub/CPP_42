
#pragma once

#include <string>
#include <exception>
#include <sstream>
#include <iostream>
#include <iomanip>
#include <vector>
#include <limits>
#include <cstring>
#include <cstdlib>
#include <ctime>
#include <deque>
#include <algorithm>

class PmergeMe {
	private:
		std::vector<int> _vector;
		std::deque<int> _deque;
		double _vectorTime;
		double _dequeTime;

	public:
		PmergeMe() : _vectorTime(0.0), _dequeTime(0.0) {}
		~PmergeMe() {}
		PmergeMe(char **argv) { parseInput(argv); }

		void parseInput(char **argv);
		bool isValidPositiveInt(char *str_num);

		void sort();
		void sortVector(std::vector<int> &vec);
		void sortDeque(std::deque<int> &deq);

		void displayVector();
		void displayDeque();
		void displaySortVectorDuration();
		void displaySortDequeDuration();

	private:
		void pairAndSeparate(const std::vector<int> &input,
							std::vector<int> &small,
							std::vector<int> &big);

		void pairAndSeparateDeque(const std::deque<int> &input,
								std::deque<int> &small,
								std::deque<int> &big);

		void insertSmallVector(std::vector<int> &big,
							const std::vector<int> &small);

		void insertSmallDeque(std::deque<int> &big,
							const std::deque<int> &small);

		void generateJacobsthalIndices(size_t n, std::vector<size_t> &indices);
};