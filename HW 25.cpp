#include <iostream>
using namespace std;

int main() {

	//1
	cout << (12 >= 12) << endl;
	//2 
	cout << (12 > 7) << endl;
	//3
	cout << (8 < 6) << endl;
	//4
	cout << (8 == 8) << endl;
	//5
	cout << (12 <= 12) << endl;
	//6
	cout << (7 == 5) << endl;
	//7
	cout << !(12 >= 12) << endl;
	//8
	cout << !(12 < 7) << endl;
	//9
	cout << !(8 < 6) << endl;
	//10
	cout << !(8 == 8) << endl;
	//11
	cout << !(12 <= 12) << endl;
	//12
	cout << !(7 == 5) << endl;
	//13
	cout << (1 && 1) << endl;
	//14
	cout << (true && 0) << endl;
	//15
	cout << (0 || 1) << endl;
	//16
	cout << (0 || 0) << endl;
	//17
	cout << !(0) << endl;
	//18
	cout << !(1 || 0) << endl;
	//19
	cout <<((7 == 7) && (7 > 5)) << endl;
	//20
	cout << ((7 == 7) && (7 < 5)) << endl;
	//21
		cout << ((7 == 7) || (7 > 5)) << endl;
	//22
		cout << ((7 < 7) || (7 > 5)) << endl;
	//23
		cout << (!(7 == 7) && (7 > 5)) << endl;
	//24
		cout << ((7 == 7) && ! (7 < 5)) << endl;



	//25
		cout << ((5 > 6 && 7 == 7) || (1 || 0)) << endl;
    //26
		cout << (!(5 > 6 && 7 == 7) || (1 || 0)) << endl;
    //27
		cout << (!(5 > 6 && 7 == 7) || !(1 || 0)) << endl;
    //28
		cout << (!(5 > 6 || 7 == 7) && !(1 || 0)) << endl;
    //29
		cout << (((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && true) << endl;
	//30
		cout << ( ( (5 > 6 && !(7 <= 8) ) && (8 > 1 || 4 <= 3) ) | true ) << endl;
















	return 0;
}