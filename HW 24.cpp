#include <iostream>
using namespace std;

int main() {

	long double number1;
	long double number2;
	bool equal;
	bool not_equal;
	bool bigger;
	bool smaller;
	bool bigger_or_equal;
	bool smaller_or_equal;

	cout << "Please enter the first number A ?" << endl;
	cin >> number1;

	cout << "Please enter the second number B ?" << endl;
	cin >> number2;
	
	equal = number1 == number2;
	not_equal = number1 != number2;
	bigger = number1 > number2;
	smaller = number1 < number2;
	bigger_or_equal = number1 >= number2;
	smaller_or_equal = number1 <= number2;

	cout << "\n" << number1 << " = " << number2 << " is " << equal << endl;
	cout << number1 << " != " << number2 << " is " << not_equal << endl;
	cout << number1 << " > " << number2 << " is " << bigger << endl;
	cout << number1 << " < " << number2 << " is " << smaller << endl;
	cout << number1 << " >= " << number2 << " is " << bigger_or_equal << endl;
	cout << number1 << " <= " << number2 << " is " << smaller_or_equal << endl;




	return 0;
}