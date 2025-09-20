#include "Address.h"
#include<fstream>
/*
*	 A constructor that initializes all the address parts*/
Address::Address() {
	house = street = country = city = " ";
}
//PAramaeterrized constructer
Address::Address(std::string houses, std::string streets, std::string citys, std::string countrys) {
	this->house = houses;
	this->city = citys;
	this->country = countrys;
	this->street = streets;

}

/*
*	 Getter and setters to set and get Members of addrress
*
*/
string Address::get_city() {
	return city;
}
string Address::get_street() {
	return street;
}
string Address::get_country() {
	return country;
}
string Address::get_house() {
	return house;
}

void Address::set_city() {
	//cin.ignore();
	cout << "Enter City : ";
	getline(cin, city);
}

void Address::set_country() {
	cout << "Enter Country : ";
	//cin.ignore();
	getline(cin, country);
}
void Address::set_house() {
	cout << "Enter House : ";
	//cin.ignore();
	getline(cin, house);
}

void Address::set_street() {
	cout << "Enter street : ";
	//cin.ignore();
	getline(cin, street);
}


/*
*	To check the pass Object equal or not:
--------------Equal Function---------------
*/
bool Address::equals(const Address& address) {
	if (this->city == address.city && this->country == address.country && this->house == address.street && this->street == address.street) {
		return true;
	}
	else
		return false;
}
//To print the adddress object by function
void Address::print_address() {

	cout << "house : " << house << "  " << "street : " << street << "  " << "city : " << city << " " << "country : " << country << endl;
	/*
	*	Print address on one line as
	*	House, Street, City, Country
	*/
}
//TO copy the values 
Address Address::copy_address() {
	Address object;
	object.city = city;
	object.country = country;
	object.house = house;
	object.street = street;
	return object;
}
//To set a whole object as a input function of address
void Address::All_setter() {
	set_house();
	set_street();
	set_city();
	set_country();
}
//Input Operator Overloading
istream& operator>>(istream& cin, Address& obj) {
	cout << "Enter House : ";
	getline(cin, obj.house);
	cout << "Enter street : ";
	getline(cin, obj.street);
	cout << "Enter City : ";
	getline(cin, obj.city);
	cout << "Enter Country : ";
	getline(cin, obj.country);
	return cin;
}
//Output OPerator Overloading
ostream& operator<<(ostream& cout, Address& obj) {
	cout << "house : " << obj.house << "  " << "street : " << obj.street << "  " << "city : " << obj.city << " " << "country : " << obj.country << endl;
	return cout;
}
