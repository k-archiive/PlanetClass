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
	void setName(string);
	void setOrbit(int);
	void setplanetType(char);
	void setMoon(bool);
	string getName();
	int getOrbit();
	string getType();
	bool getMoon();
	void print();

	void compareYear(planet& planet2);


};

