#include "CPP.h"
#include "Java.h"
#include <iostream>
using namespace std;

int main() 
{
	Human* ivan = new Human("Ivan"); Human anna("Anna");
	CPP* sep = new CPP("C++", "basic conctructions", *ivan, 23, 10, 126, 11);
	Topic oct("C++", "OOP", *ivan);
	Java nov;
	CPP dec("C++", "multithreading", *ivan);
	Java* jan = new Java("Java", "desktop", anna, 6, 3, 89, "JavaFX");

	Topic** topics = new Topic * [5] {sep, &oct, &nov, &dec, jan};
	for (int i = 0; i < 5; ++i)
	{
		topics[i]->displayCourse();
		cout << "_________" << endl;
	}

	delete[] topics;
	delete sep; delete jan;

	return 0;
}