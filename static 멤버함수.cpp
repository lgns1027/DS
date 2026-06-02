#include <iostream>
using namespace std;

class Circle {
	static int numOfCircles;
	int radius;
public:
	Circle(int r = 1);
	~Circle() { numOfCircles--; };
	double getArea();
	static int getNumOfCircles() { return numOfCircles; }
};

Circle::Circle(int r) {
	radius = r;
	numOfCircles++;
	double getArea();
}

double Circle::getArea() {
	return 3.14 * radius * radius;
}

int Circle::numOfCircles = 0;

int main() {
	cout << Circle::getNumOfCircles() << endl;
	
	Circle* r = new Circle;
	cout << Circle::getNumOfCircles() << endl;

	Circle pizza(30);
	cout << Circle::getNumOfCircles() << endl;
	cout << pizza.getNumOfCircles() << endl;
	//시점을 이해해야함. 특히 이 부분 중요        

	delete r;
	cout << Circle::getNumOfCircles() << endl;

	Circle* p = new Circle[10];
	cout << Circle::getNumOfCircles() << endl;

	delete[] p;
	cout << Circle::getNumOfCircles() << endl;
}