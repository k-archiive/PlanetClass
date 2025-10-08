#include "planet.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
	planet planet1;
	planet planet2("Jupiter", 4333, 'b', true);
	planet planet3("Neptune", 60190, 'c', true);

	planet1.print();

	planet2.print();

	planet3.print();

	if (planet1.compareYear(planet2)==-1)
		cout << planet1.getName() << " revolves around the sun slower than " << planet2.getName();
	else if (planet1.compareYear(planet2) == 1)
		cout << planet1.getName() << " revolves around the sun faster than " << planet2.getName();
	else 
		cout << planet1.getName() << " revolves around the sun at the same rate as " << planet2.getName();
	
}
