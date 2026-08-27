#include <iostream>
#include <cmath>
using namespace std;

int main() {

	//# 16

	/*long double side_area_of_rectangle;
	long double diagonal;
	long double rectangle_area;

	cout << "Please enter side area of rectangle ?" << endl;
	cin >> side_area_of_rectangle;

	cout << "Please enter diagonal ?" << endl;
	cin >> diagonal;

	rectangle_area = side_area_of_rectangle * sqrt((pow(diagonal, 2)) - (pow(side_area_of_rectangle, 2)));

		cout << "\nThe rectangle area is: " << rectangle_area << endl;*/

	
	//#18
	/*long double r;
	const float PI = 3.14159265359;
	long double circle_area;

	cout << "Please enter r ?" << endl;
	cin >> r;

	circle_area = PI * pow(r, 2);

	cout << "The circle area is: " << ceil(circle_area) << endl;*/


	//#19
	/*long double diameter;
	const float PI = 3.14159265359;
	long double circle_area;


	cout << "Please enter the Diameter ?" << endl;
	cin >> diameter;

	circle_area = (PI * pow(diameter, 2)) / 4;

	cout << "\nThe circle area through diameter is: " << ceil(circle_area) << endl;*/


	//#20

	/*long double circle_area;
	const float PI = 3.14159265359;
	long double circle_area_inscribed_in_a_square;

	cout << "Please enter th area of circle ?" << endl;
	cin >> circle_area;

	circle_area_inscribed_in_a_square = (PI * pow(circle_area, 2)) / 4;

	cout << "\nThe circle area inscribed in a square is: " << ceil(circle_area_inscribed_in_a_square) << endl;*/


	//#21

	/*long double circumference;
	const float PI = 3.14159265359;
	long double circle_area_along_the_circumference;

	cout << "Please enter the circumference ?" << endl;
	cin >> circumference;

	circle_area_along_the_circumference = pow(circumference, 2) / (4 * PI);

	cout << "\n The circle area along the circumference is: " << floor(circle_area_along_the_circumference) << endl;*/


	//#22

	/*
long double number1;
	long double number2;
	const float PI = 3.14159265359;
	long double circle_area_inscribed_in_a_isosceles;

	cout << "Please enter number 1 ?" << endl;
	cin >> number1;

	cout << "Please enter number 2 ?" << endl;
	cin >> number2;

	circle_area_inscribed_in_a_isosceles = (PI * pow(number2, 2) / 4) * (((2 * number1 - number2) / (2 * number1 + number2)));

	cout << "\nThe circle area inscribed in a isosceles is: " << floor(circle_area_inscribed_in_a_isosceles) << endl;*/


	//# 23

	/*long double number1;
	long double number2;
	long double number3;
	const float PI = 3.14159265359;
	long double p;
	long double circle_area_described_around_an_arbitrary_triangle;
	long double circle_area_described_around_an_arbitrary_triangle___double;
	long double result;

	cout << "Please enter number 1 ?" << endl;
	cin >> number1;

	cout << "Please enter number 2 ?" << endl;
	cin >> number2;

	cout << "Please enter number 3 ?" << endl;
	cin >> number3;


	p = (number1 + number2 + number3) / 2;

	circle_area_described_around_an_arbitrary_triangle = (number1 * number2 * number3) / (4 * sqrt(p * (p - number1) * (p - number2) * (p - number3)));

	circle_area_described_around_an_arbitrary_triangle___double = pow(circle_area_described_around_an_arbitrary_triangle, 2);

	result = PI * circle_area_described_around_an_arbitrary_triangle___double;

	cout << "\nThe circle area described around an arbitrary triangle is: " << round(result) << endl;*/


	//# 31

//long double number;
//
// cout << "Please enter a number ?" << endl;
// cin >> number;
//
// cout << "\nThe " << number << "^2 is: " << round(pow(number, 2));
// cout << "\nThe " << number << "^3 is: " << round(pow(number, 3));
// cout << "\nThe " << number << "^4 is: " << round(pow(number, 4));

//# 32

//long double number;
//long double power;
//long double sum;
//
//cout << "Please enter a numebr ?" << endl;
//cin >> number;
//
//cout << "Please enter a power ?" << endl;
//cin >> power;
//
//
//sum = pow(number, power);
//
//cout << "\nThe sum of number is: " << round(sum) << endl;


//# 42
//long int days;
//long int hours;
//long int minutes;
//long int seconds;
//long int total_seconds;
//
//
//cout << "Please enter the days ?" << endl;
//cin >> days;
//
//cout << "Please enter the hours ?" << endl;
//cin >> hours;
//
//cout << "Please enter the minutes ?" << endl;
//cin >> minutes;
//
//cout << "Please enter the seconds ?" << endl;
//cin >> seconds;
//
//total_seconds = seconds + (minutes * 60) + (hours * 60 * 60) + (days * 60 * 60 * 24);
//
//cout << "\nThe total second is: " << round(total_seconds) << endl;


//#43

//long double days;
//long double hours;
//long double minutes;
//long int remainder;
//long double seconds;
//long int total_seconds;
//
//cout << "please enter th total second" << endl;
//cin >> total_seconds;
//
//days =  floor(total_seconds / (24 * 60 * 60));
//
//remainder = total_seconds % (24 * 60 * 60);
//
//hours = floor(remainder / (60 * 60));
//
//remainder = remainder % (60 * 60);
//
//minutes = floor(remainder / 60);
//
//remainder = remainder % 60;
//
//seconds = floor(remainder);
//
//cout << endl << days << ":" << hours << ":" << minutes << ":" << seconds << endl;








	return 0;
}