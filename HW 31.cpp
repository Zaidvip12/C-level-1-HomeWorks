#include <iostream>
#include <string>
using namespace std;

int main() {

	string string1;
	string string2;
	string string3;

	cout << "Please enter string1 ?" << endl;

	getline(cin, string1);

	cout << "Please enter string2 ?" << endl;

	cin >> string2;

	cout << "Please enter string3 ?" << endl;

	cin >> string3;

	cout << "\n**********************************************************************" << endl;

	cout << "The length of string1 is: " << string1.length() << endl;

	cout << "Charecters at 0,2,4,7 are: " << string1[0] << " " << string1[2] << " " << string1[4] << " " << string1[7] << endl;

	cout << "Concatenation string2 and string3 is = " << string2 + string3 << endl;

	int sum = stoi(string2) - stoi(string3);

	cout <<string2 << " - " << string3 << " = " << sum << endl;

	return 0;

}