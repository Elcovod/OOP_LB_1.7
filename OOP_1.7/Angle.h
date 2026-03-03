#pragma once
#include <string>

class Angle {
private:
	int grades; //градуси
	int minutes; //хвилини

public:
	int getGrades() const { return grades; }
	int getMinutes() const { return minutes; }
	void setGrades(int grades);
	void setMinutes(int minutes);

	void Init(int grades, int minutes);
	void Read();
	void Display() const;
	std::string toString() const;

	//основні методи
	double toRadians() const;
	void normalize(); //нормалізація; приведення до діапазону 0-360
	void increase(int deg);
	void decrease(int deg);
	double getSin() const;
	int compare(Angle other) const; //повертає 0, 1, -1


};