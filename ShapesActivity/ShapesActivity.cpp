// ShapesActivity.cpp : Adam Morales
//
#include <cmath>
#include <iostream>
#include <cassert>
#include <string>
using namespace std;

const double PI = 3.14159265358979323846;

class shape {
protected:
	int radius;
	int length;
	int width;
public:
	shape(int r, int l, int w):radius(r),length(l),width(w) {};
	
	virtual double getArea() = 0;

	virtual double getPerimeter() = 0;
	
	virtual string getName() = 0;	

	



};

void printAreaToScreen(shape* s) {

	cout << s->getName() << s->getArea() << endl;
}


class circle : public shape {
public :
	circle(int r) : shape(r, 0, 0) {};

	double getPerimeter() {
		double Perimeter;
		Perimeter = 2 * PI * radius;
		return Perimeter;
	}
	
	
	double getArea(){
		double Area;

		Area = PI * (radius * radius);

		return Area;
	}

	
	string getName() {
		return "I am a circle with an area of: ";
	}

};


class rectangle : public shape {
public:
	rectangle(int l, int w) : shape(0, l, w) {};
	
	string getName() {
		return "I am a rectangle with an area of: ";
	}


	double getPerimeter() {
		double Perimeter;
		Perimeter = 2 * (length + width);
		return Perimeter;
	}

	double getArea() {
		double Area;
		Area = length * width;
		return Area;
	}

	

};

class square : public rectangle {
public:
	
	square(int l) : rectangle(l, l) {};	
	

	string getName() {
		return "I am a square with an area of: ";
	}

	double getPerimeter() {
		
		
		return 4 * length;


	}

	double getArea() {
		return length * length;
	}	

};





class rightTriangle : public shape {
public:
	rightTriangle(int l, int w) : shape(0, l, w) {};


	string getName() {
		return "I am a right triangle with an area of: ";
	}

	double getPerimeter() {
		double Perimeter;
		Perimeter = length + width + sqrt((length * length) + (width * width));
		return Perimeter;
	}

	double getArea() {
		double Area;
		Area = (length * width) / 2;
		return Area;
	}

	


};


class IsocelesRightTriangle : public rightTriangle {
public:
	IsocelesRightTriangle(int l) : rightTriangle(l,l) {};
	double getPerimeter() {
		double Perimeter;
		Perimeter = length + length + sqrt((length * length) + (length * length));
		return Perimeter;
	}

	double getArea() {
		double Area;
		Area = (length * length) / 2;
		return Area;
	}

	


	string getName() {

		return "I am a Isoceles Right Triangle with an area of: ";
	}
};



int main()
{
	circle c = circle(4);	
	cout << c.getArea() << endl;
	cout << c.getPerimeter() << endl;
	assert(c.getArea() == PI * 16);

	rectangle z = rectangle(4, 6);
	cout << z.getArea() << endl;	
	cout << z.getPerimeter() << endl;
	assert(z.getArea() == 24);


	rightTriangle t = rightTriangle(6, 4);
	cout << t.getArea() << endl;	
	assert(t.getPerimeter() == 6 + 4 + sqrt((6 * 6) + (4 * 4)));
	cout << t.getPerimeter() << endl;	
	assert(t.getArea() == 12);


	square s = square(5);
	cout << s.getArea() << endl;	
	cout << s.getPerimeter() << endl;
	assert(s.getArea() == 25);


	printAreaToScreen(&c);
	assert(c.getArea() == PI * 16);

	printAreaToScreen(&z);
	assert(z.getArea() == 24);

	printAreaToScreen(&t);
	assert(t.getArea() == 12);


	printAreaToScreen(&s);
	assert(s.getArea() == 25);
}

