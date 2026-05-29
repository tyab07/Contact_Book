#pragma once
#include <iostream>
#include <string>
using namespace std;
class Address
{
private:
	string house;
	string street;
	string city;
	string country;
public:
	Address();
	Address(string house, string street, string city, string country);
	bool setHouse(string house);
	bool setStreet(string street);
	bool setCity(string city);
	bool setCountry(string country);
	bool equals(const Address& address);
	bool operator==(const Address& other);
	bool stringCommaChecker(string check);
	bool stringDigitChecker(string check);
	bool stringAlphabetChecker(string check);
	string getHouse();
	string getStreet();
	string getCity();
	string getCountry();
	void printAddress();
	void setAddress();
	string getAddress();
	Address copyAddress();
	Address& operator=(Address address);
};