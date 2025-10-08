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
void planet::setName(string x)
{	name = x;}
void planet::setOrbit(int x)
{	orbit = x;}
void planet::setplanetType(char x)
{	planetType = x;}
void planet::setMoon(bool x)
{	moon = x;}
string planet::getName()
{	return name;}
int planet::getOrbit()
{	return orbit;}
string planet::getType()
{	
	switch (planetType)
	{
	case 'a': return "Terrestrial";
		break;
	case 'b': return "Gas Giant";
		break;
	case 'c': return "Ice giant";
		break;
	default: return "unknown type";
	}
}
bool planet::getMoon()
{	return moon; }
void planet::print()
{	
	cout << "Planet name: " << name << endl;
	cout << "Heliocentric Orbit: " << orbit << " earth days" << endl;
	cout << "Planet Type: " << getType() << endl;
	cout << "Moon: " << (moon ? "Yes" : "No") << endl << endl;
}

void planet::compareYear(planet& planet2)
{
	if (orbit > planet2.orbit)
		cout << name << " has a slower orbit than " << planet2.name <<" by: "<< (orbit-planet2.orbit) << " days"<< endl;
	else if (orbit < planet2.orbit)
		cout << name << " has a faster orbit than " << planet2.name << " by: "<< (planet2.orbit - orbit)<< " days"<<endl;
	else
		cout << name << " has the same orbit as " << planet2.name << endl;
}

