#include <iostream>
#include <cmath>
#include <string>
using namespace std;


//#1 
//void my_name_struct() {
//
//	cout << "zaid ali saadi." << endl;
// }

//#2

//void person_name_struct() {
//
//	string name;
//	cout << "Please enter name" << endl;
//
//	getline(cin, name);
//
//	cout << endl <<name << endl;
//}

//# 14

//void swap_number_struct() {
//
//	long double number1;
//	long double number2;
//	long double plate;
//
//	cout << "Please enter number1?" << endl;
//	cin >> number1;
//
//		cout << "Please enter number2?" << endl;
//		cin >> number2;
//
//		cout << endl << number1 << endl;
//		cout << number2 << endl << endl;
//
//		plate = number1;
//		number1 = number2;
//		number2 = plate;
//
//		cout << endl << number1 << endl;
//		cout << number2 << endl << endl;
//}

// #15

//long double rectangle_area_struct(long double number1, long double number2 ) {
//
//	return  number1 * number2;
//
//}


//#16

//long double rectangle_area_through_diagonal(long double number1, long double number2) {
//
//
//	return number1 * sqrt(pow(number2, 2) - pow(number1, 2));
//
//
//}


// # 18

//long double circle_area_struct() {
//
//	long double number1;
//	long double circle_area;
//	const float PI = 3.14159265359;
//
//	cout << "Please enter number1" << endl;
//	cin >> number1;
//
//	return circle_area = PI * pow(number1, 2);
//
//
//
// }


// #19

//long double circle_area_through_diameter() {
//
//	long double number1;
//	long double circle_area_through_diameter;
//	const float PI = 3.14159265359;
//
//	cout << "Please enter number1?" << endl;
//	cin >> number1;
//
//	return circle_area_through_diameter = (PI * pow(number1, 2)) / 4;
//

//}

// #20

//long double circle_area_inscribed_in_a_square() {
//
//	long double number1;
//	const float  PI = 3.14159265359;
//	long double circle_area_inscribed_in_a_square;
//
//	cout << "Please enter a number?" << endl;
//	cin >> number1;
//
//	return circle_area_inscribed_in_a_square = (PI * pow(number1, 2)) / 4;
//
//
//}


// #21

//long double circle_area_along_the_circumference(long double number1 , const float PI = 3.14159265359) {
//
//
//	return (pow(number1, 2)) / (4 * PI);
//
//
//}


//#22

//long double circle_area_inscribed_in_an_isosceles(long double number1, long double number2 , const float PI = 3.14159265359) {
//
//
//	return ((PI * pow(number2 , 2)) / 4)* (((2 * number1 - number2) / (2 * number1 + number2)));
//
//}


// #23

//long double circle_area_described_around_an_arbitrary_triangle() {
//	long double number1;
//	long double number2;
//	long double number3;
//	const float PI = 3.14159265359;
//	long double area;
//
//	cout << "Please enter number1 ?" << endl;
//	cin >> number1;
//
//	cout << "Please enter number2 ?" << endl;
//	cin >> number2;
//
//	cout << "Please enter number3 ?" << endl;
//	cin >> number3;
//
//	long double p = (number1 + number2 + number3) / 2;
//
//	return area = PI * pow((number1 * number2 * number3) / (4 * sqrt(p * (p - number1) * (p - number2) * (p - number3))), 2);
//
//
//}


// #31

//void number(){
//
//	long double number;
//	long double power2;
//	long double power3;
//	long double power4;
//
//	cout << "Please enter a number?" << endl;
//	cin >> number;
//
//	power2 = pow(number, 2);
//	power3 = pow(number, 3);
//	power4 = pow(number, 4);
//
//	cout << power2 << endl;
//	cout << power3 << endl;
//	cout << power4 << endl;
//
//}


// #32

//long double power_func(long double number, long double power) {
//
//
//	return pow(number, power);
//}




// #42

//long long int total_seconds_pro(){
//
//	long int days;
//	long int hours;
//	long int minutes;
//	long int seconds;
//	long long int total_seconds;
//
//	cout << "Please enter the days?" << endl;
//	cin >> days;
//
//	cout << "Please enter the hours?" << endl;
//	cin >> hours;
//
//	cout << "Please enter the minutes?" << endl;
//	cin >> minutes;
//
//	cout << "Please enter the seconds?" << endl;
//	cin >> seconds;
//
//
//	return total_seconds = (days * 24 * 60 * 60) + (hours * 60 * 60) + (minutes * 60) + seconds;
//
//}



// #43

void number_of_seconds_pro() {
	
	long long int total_seconds;
	long int days;
	long int hours;
	long int minutes;
	long int seconds;
	 int days_seconds = 24 * 60 * 60;
	 int hours_seconds =  60 * 60;
	 int minutes_seconds =  60;
	long long int remainder;

	cout << "Please enter the total seconds ?" << endl;
	cin >> total_seconds;

	days = floor(total_seconds / days_seconds);

	remainder = total_seconds % days_seconds;

	hours = floor(remainder / hours_seconds);

	remainder = remainder % hours_seconds;

	minutes = floor(remainder / minutes_seconds);

	remainder = remainder % minutes_seconds;

	seconds = remainder;

	cout << endl << days << ":" << hours << ":" << minutes << ":" << seconds << endl;



}









int main() {

	//#1

	/*my_name_struct();*/

	//#2
	/*person_name_struct();*/

	//#14
	/*swap_number_struct();*/

	// #15
	/*long double number1;
	long double number2;

	cout << "Please enter number1?" << endl;
		cin >> number1;

		cout << "Please enter number2?" << endl;
		cin >> number2;

		cout << endl << rectangle_area_struct(number1, number2);*/


	//# 16
	/*long double number1;
	long double number2;

	cout << "Please enter number1?" << endl;
	cin >> number1;

	cout << "Please enter number2?" << endl;
	cin >> number2;

	cout << rectangle_area_through_diagonal(number1, number2) << endl;*/

	// #18

	/*cout << circle_area_struct() << endl;*/

	//# 19

	/*cout << circle_area_through_diameter() << endl;*/

     // #20

	/*cout << circle_area_inscribed_in_a_square() << endl;*/


	// #21
	/*long double number1;


	cout << "Please enter a number ?" << endl;
	cin >> number1;

	cout << circle_area_along_the_circumference(number1) << endl;*/
	
	//#22

	/*long double number1;
	long double number2;

	cout << "Please enter number1 ?" << endl;
	cin >> number1;

	cout << "Please enter number2 ?" << endl;
	cin >> number2;

	cout << circle_area_inscribed_in_an_isosceles(number1, number2) << endl;*/


	// #23
	/*cout << circle_area_described_around_an_arbitrary_triangle() << endl;*/


	// #31



	/*number();*/


	//#32

	/*long double number;
	long double power;
		
	cout << "Please enter the number ?" << endl;
	cin >> number;

    cout << "Please enter the power ?" << endl;
    cin >> power;

	cout << power_func(number, power) << endl;*/


	// #42

	/*cout << total_seconds_pro() << endl;*/


    // #43

number_of_seconds_pro();




return 0;

}