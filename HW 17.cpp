#include <iostream>
using namespace std;

int main() {

	//1

	string Name = "Mohammaed Abu-hHadhoud";
	int Age = 44;
	string City = "Amman";
	string Country = "Jordan";
	float MonthlySalary = 5000;
	float YearlySalary = MonthlySalary * 12;
	char Gender = 'M';
	bool Married = true;


	cout << "************************************************ " << endl;
	cout << "Name: " << Name << endl;
	cout << "Age: " << Age << endl;
	cout << "City: " << City << endl;
	cout << "Country: " << Country << endl;
	cout << "MonthlySalary: " << MonthlySalary << endl;
	cout << "YearlySalary: " << YearlySalary << endl;
	cout << "Gender: " << Gender << endl;
	cout << "Married: " << Married << endl;
	cout << "************************************************ " << endl;


	//2

	int num1 = 20;
	int num2 = 30;
	int num3 = 10;

	int sum = num1 + num2 + num3;

	cout << num1 << " +" << endl;
	cout << num2 << " +" << endl;
	cout << num3 << " +\n\n";
	cout << "---------------------------\n\n";
	cout << "Total = " << sum << endl;




	//3

	int Age = 25;
	int sum = Age + 5;

	cout << "After 5 years you will be " << sum << " years old.\n";



	return 0;
}