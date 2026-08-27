#include <iostream>
#include <string>
using namespace std;

//void my_some_procedure() {
//
//	long double number1;
//	long double number2;
//	long double sum;
//
//	cout << "Please enter number1 ?" << endl;
//	cin >> number1;
//
//	cout << "Please enter number2 ?" << endl;
//	cin >> number2;
//
//	sum = number1 + number2;
//
//	cout << "*********************************************" << endl;
//	cout <<"The sum of " << number1 << " and " << number2 << " is: " << sum << endl;
 //}


long double my_some_function() {

	long double number1;
	long double number2;

	cout << "Please enter number1 ?" << endl;
	cin >> number1;

	cout << "Please enter number2 ?" << endl;
	cin >> number2;

	cout << "********************************************" << endl;;
	return number1 + number2;
}





int main() {


	/*my_some_procedure();*/

	cout << my_some_function() << endl;





	return 0;
}