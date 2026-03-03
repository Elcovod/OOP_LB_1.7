#pragma once
#include "Angle.h"
#include <string>

class Triangle {
private:
	double a, b, c; //сторони
	Angle A, B, C; //кути

public:
	double getA() const { return a; }
	double getB() const { return b; }
	double getC() const { return c; }
	Angle getAngleA() const { return A; }
	Angle getAngleB() const { return B; } 
	Angle getAngleC() const { return C; }

	void setA(double a);
	void setB(double b);
	void setC(double c);

	void Init(double a, double b, double c);
	void Read();
	void Display() const;
	std::string toString() const;

	//основні методи
	void calculateAngles(); 
	double getPerimeter() const;
	double getArea() const;
	double getHeightA() const;
	double getHeightB() const;
	double getHeightC() const;
	std::string getType() const; //рівносторонній, рівнобедренний, прямокутний
};