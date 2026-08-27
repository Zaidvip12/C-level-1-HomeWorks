#include <iostream>
#include <string>
using namespace std;

int x = 500;
float y = 1.5;

void func() {

	int x = 100;
	float y = 7.8;

	cout << "func x = " << x << endl;
	cout << "func y = " << y << endl;


}













int main() {

	int x = 300;
	float y = 4.5;

	cout << "int x = " << x << endl;
	cout << "int y = " << y << endl;

	func();

	cout << "glob x = " << ::x << endl;
	cout << "glob y = " << ::y << endl;

}