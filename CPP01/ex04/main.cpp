/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:20:01 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:20:02 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <iostream>
#include <string>
#include <fstream>
#include <sys/stat.h>

void	error_msg(int err)
{
	std::cerr << "Error: ";
	if (err == 0)
		std::cerr << "3 arguments required  " << "(a filename and 2 strings).";
	else if (err == 1)
		std::cerr << "cannot open file.";
	else if (err == 2)
		std::cerr << "failed to create replace file.";
	else if (err == 3)
		std::cerr << "target string replace cannot be empty.";
	std::cerr << std::endl;
	exit(1);
}

bool is_directory(const char *path)
{
	/* 
		stat is a system call in Unix/Linux.
		struct stat holds metadata about a file or directory,
		 like size, permissions, type, last modification time
	*/
	struct stat file_stat;

	if (stat(path, &file_stat) == 0)
		return (S_ISDIR(file_stat.st_mode)); // file_stat.st_mode is a bitmask describing file type and permissions
	return (false);
}

// Function to search for all occurrences of 'target' in 'line' and replace them with 'replacer'
std::string search_n_replace(std::string line, const std::string& target, const std::string& replacer)
{
    // Start searching from position 0
    std::size_t pos = 0;

    // Keep searching until no more occurrences are found
	/* 
		npos is a special constant defined in the std::string class It represents “not found”.
		In other words, whenever a string operation fails to find what you are looking for,
		it returns std::string::npos

	*/
    while ((pos = line.find(target, pos)) != std::string::npos)
    {
        std::string before = line.substr(0, pos);
        std::string after = line.substr(pos + target.length());
        line = before + replacer + after;
        pos += replacer.length();
    }
	
    return (line);
}


int	main(int ac, char **av)
{
	if (ac != 4)
		error_msg(0);

	if (std::string(av[2]).empty())
		error_msg(3);

	//std::ifstream is an input file stream used to read from files in C++
	// Open the file specified by the first command-line argument for reading
	std::ifstream readStream(av[1]); // cin but for files 

	// Check if the file failed to open, is in a bad state, or is actually a directory
	// stream state 
	/* 
		| State Flag | Meaning                                                           |
		| ---------- | ----------------------------------------------------------------- |
		| `goodbit`  | Stream is OK, no errors                                           |
		| `badbit`   | **Critical error** (hardware failure, file corruption)            |
		| `eofbit`   | Reached **end of file**                                           |
		| `failbit`  | **Logical error** during I/O (e.g., reading a string into an int) |

	*/
	if (!readStream.is_open() || !readStream.good() || is_directory(av[1]))
	{
		readStream.close();
		error_msg(1);
	}

	
	std::string		replaceFile(std::string(av[1]) + ".replace");
	// Open the output file for writing (creating or truncating it)
	/*
		ofstream cannot take a std::string in older C++ versions (pre-C++11);
		it expects a C-style string (const char*).
		c_str() converts the std::string into a C-style null-terminated string,
		 which ofstream can use 
	*/
	std::ofstream writeStream(replaceFile.c_str());

	// Check if the file failed to open or is in a bad state
	if (!writeStream.is_open() || !writeStream.good())
	{
		// Close the input file stream to free resources
		readStream.close();
		// Close the output file stream if it was somehow opened
		writeStream.close();
		// Print an error message and handle the error (e.g., exit)
		error_msg(2);
	}


	// Initialize strings: 'target' is the text to search, 'replacer' is the text to replace, 'line' will store each line from the file
	std::string target(av[2]), replacer(av[3]), line;

	// Read the input file line by line
	while (std::getline(readStream, line))
	{
		// Perform search and replace on the current line
		std::string newline = search_n_replace(line, target, replacer);

		// Write the modified line to the output file, followed by a newline
		writeStream << newline << std::endl;
	}

	std::cout << "File " << replaceFile << " has been created." << std::endl;
	
	// Close the input file stream to release the file resource
	readStream.close();

	// Close the output file stream to ensure all data is written and file is released
	writeStream.close();

	return (0);
}
