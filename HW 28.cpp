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


struct social_media {
	long long int phone_number;
	string gmail;
};


struct person_identity {
	name name;
	age age;
	address address;
	salary salary;
	social_media social_media;

};

enum favorite_color { red, green, blue, yellow };
enum status { single, married };
enum gender { male, female };

int main() {
	favorite_color my_color;
	person_identity zaid;
	status my_status;
	gender my_gender;

	my_color = favorite_color::blue;
	my_status = status::single;
	my_gender = gender::male;
	zaid.name.hisname = "zaid";
	zaid.age.age_value = 14;
	zaid.address.city = "Babil";
	zaid.address.country = "iraq";
	zaid.salary.monthly_salary = 1000;
	zaid.social_media.gmail = "zaidalisaadi@gmail.com";
	zaid.social_media.phone_number = 07732000554;

	cout << "\n*********************************************************" << endl;
	cout << "Name: " << zaid.name.hisname << endl;;
	cout << "Age: " << zaid.age.age_value << endl;
	cout << "City: " << zaid.address.city << endl;
	cout << "Country: " << zaid.address.country << endl;
	cout << "Monthly salary: " << zaid.salary.monthly_salary << endl;
	cout << "Yearly salary: " << zaid.salary.yearly_salary << endl;
	cout << "Gender: " << my_status << endl;
	cout << "Married: " << my_gender << endl; ;
	cout << "Phone number: " << zaid.social_media.phone_number << endl;
	cout << "Gmail: " << zaid.social_media.gmail << endl;
	cout << "Color: " << my_color << endl;
	cout << "*********************************************************" << endl;
}