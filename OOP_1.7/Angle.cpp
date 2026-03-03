#include "Angle.h"
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;

const double PI = acos(-1.0);

void Angle::setGrades(int grades) {
	if (grades >= 0 && grades <= 360)
		this->grades = grades;
	else
		cout << "Помилка введених параметрів. " << endl;
}

void Angle::setMinutes(int minutes) {
	if (minutes >= 0 && minutes <= 59)
		this->minutes = minutes;
	else
		cout << "Помилка введених параметрів. " << endl;
}

void Angle::Init(int grades, int minutes) {
	setGrades(grades);
	setMinutes(minutes);
}

void Angle::Read() {
	int grades, minutes;
	cout << "Введіть градуси та мінути: ";
	cin >> grades >> minutes;
	Init(grades, minutes);
}

string Angle::toString() const {
	return to_string(grades) + "° " +
		to_string(minutes) + "` ";
}

void Angle::Display() const {
	cout << toString() << endl;
}

double Angle::toRadians() const {
	return (grades + minutes / 60.0) * PI / 180;
}

void Angle::normalize() {
	if (minutes >= 60) {
		grades+= minutes / 60; //якщо хвилин >= 60 - переводимо надлишок в градуси
		minutes %= 60;
	}
	while (grades > 360) grades -= 360;
	while (grades < 0) grades += 360;
}

void Angle::increase(int deg) {
	grades += deg;
	normalize();
}

void Angle::decrease(int deg) {
	grades -= deg;
	normalize();
}

double Angle::getSin() const {
	return sin(toRadians());
	
}

int Angle::compare(Angle other) const {
	if (grades > other.grades)
		return 1;
	if (grades < other.grades)
		return -1;
	//якщо градуси однакові, порівнюємо хвилини
	if (minutes > other.minutes)
		return 1;
	if (minutes < other.minutes)
		return -1;
	return 0; //якщо все повністю рівне
}