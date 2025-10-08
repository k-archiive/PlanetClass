#pragma once
#include <iostream>
#include <string>
using namespace std;


class planet
{
private:
	string name;
	int orbit; //in earth days
	char planetType; // a. Terrestrial - b. Gas Giant - c. Ice Giant
	bool moon; //presence of moon/s

public:
	planet();
	planet(string, int, char, bool);
	void setName();
	void setOrbit();
	void setplanetType();
	void setMoon();
	string getName();
	int getOrbit();
	char getType();
	bool getMoon();
	void Print();

	void compareYear(planet& planet2);


};

