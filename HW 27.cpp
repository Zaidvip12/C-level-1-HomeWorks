#include <iostream>
using namespace std;

struct name {

	string hisname;

};

struct age {

	int age_value;
};

struct address {
	string city;
	string country;

};

struct salary {
	double monthly_salary;
	double yearly_salary;
};

struct human {
	char gender;
	bool married;
};

struct social_media {
	long long int phone_number;
	string gmail;
};

struct person_identity {
	name name;
	age age;
	address address;
	salary salary;
	human human;
	social_media social_media;


};




int main() {
	
	person_identity zaid;

	cout << "Please enter your name ?" << endl;
	cin >> zaid.name.hisname;

	cout << "Please enter your age ?" << endl;
	cin >> zaid.age.age_value;

	cout << "Please enter your city ?" << endl;
	cin >> zaid.address.city;

	cout << "Please enter your country ?" << endl;
	cin >> zaid.address.country;

	cout << "Please enter your mounthly salary ?" << endl;
	cin >> zaid.salary.monthly_salary;

	zaid.salary.yearly_salary = zaid.salary.monthly_salary * 12;

	cout << "Please enter your gender ?" << endl;
	cin >> zaid.human.gender;

	cout << "Are you married ? (1 or 0)" << endl;
	cin >> zaid.human.married;

	cout << "Please enter your phone number ?" << endl;
	cin >> zaid.social_media.phone_number;

	cout << "Please enter your gamil ?" << endl;
	cin >> zaid.social_media.gmail;


	cout << "\n*********************************************************" << endl;
	cout << "Name: " << zaid.name.hisname << endl;;
	cout << "Age: " << zaid.age.age_value << endl;
	cout << "City: " << zaid.address.city << endl;
	cout << "Country: " << zaid.address.country << endl;
	cout << "Monthly salary: " << zaid.salary.monthly_salary << endl ;
	cout << "Yearly salary: " << zaid.salary.yearly_salary << endl ;
	cout << "Gender: " << zaid.human.gender << endl ;
	cout << "Married: " << zaid.human.married << endl; ;
	cout << "Phone number: " << zaid.social_media.phone_number << endl ;
	cout << "Gmail: " << zaid.social_media.gmail  << endl;
	cout << "*********************************************************" << endl;

































}