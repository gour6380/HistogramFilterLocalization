/**
	debugging_helpers.cpp
	
	Purpose: helper functions for debugging when working
	with grids of floats and chars.
*/

#include <vector>
#include <iostream>
#include "debugging_helpers.h"

using namespace std;

/**
    Displays a grid of beliefs. Does not return.

    @param grid - a two dimensional grid (vector of 
    	   vectors of floats) which will usually 
    	   represent a robot's beliefs.
*/
void show_grid(vector < vector <float> > grid) {
	for (size_t i = 0; i < grid.size(); i++)
	{
		const vector<float> &row = grid[i];
		for (size_t j = 0; j < row.size(); j++)
		{
			cout << row[j] << ' ';
		}
		cout << endl;
	}
}

/**
    Displays a grid map of the world
*/
void show_grid(vector < vector <char> > map) {
	for (size_t i = 0; i < map.size(); i++)
	{
		const vector<char> &row = map[i];
		for (size_t j = 0; j < row.size(); j++)
		{
			cout << row[j] << ' ';
		}
		cout << endl;
	}
}
