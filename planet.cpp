#include "planet.h"
#include <iostream>
#include <string>
using namespace std;

planet::planet()
{
	name = "Earth";
	orbit = 365;
	planetType = 'a';
	moon = true;
}

planet::planet(string a, int b, char c, bool d)
{
	name = a;
	orbit = b;
	planetType = c;
	moon = d;
}
void planet::setName()
{}
void planet::setOrbit()
{}
void planet::setplanetType()
{}
void planet::setMoon()
{}
string planet::getName()
{}
int planet::getOrbit()
{}
char planet::getType()
{}
bool planet::getMoon()
{}
void planet::Print()
{}

void planet::compareYear(planet& planet2)
{
	if (orbit > planet2.orbit)
		cout << name << " has a slower orbit than " << planet2.name << endl;
	else if (orbit < planet2.orbit)
		cout << name << " has a faster orbit than " << planet2.name << endl;
	else
		cout << name << " has the same orbit as " << planet2.name << endl;
}

