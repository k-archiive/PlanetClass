#include "planet.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
	planet planet1;
	planet planet2("Jupiter", 4333, 'b', true);

	planet1.print();

	planet2.print();

	planet1.compareYear(planet2);

}
