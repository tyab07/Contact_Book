#pragma once
#pragma once
#ifndef BASIC_LIB
#define BASIC_LIB
#include <iostream>
#include <string>
#endif
#include "Address.h"
using namespace std;
class Contact
{
private:
	string first_name;
	string last_name;
	string mobile_number;
	string email_address;
	Address* address;
public:
	Contact();
	Contact(string first_name, string last_name, string mobile_number, string email_address, Address* address);
	bool setFirstName(string first_name);
	bool setLastName(string last_name);
	bool setMobileNumber(string mobile_number);
	bool setEmailAddress(string email_address);
	bool equals(Contact contact);
	bool operator==(Contact contact);
	bool stringCommaChecker(string check);
	bool stringDigitChecker(string check);
	bool stringAlphabetChecker(string check);
	bool stringEmailChecker(string check);
	string getFirstName();
	string getLastName();
	string getMobileNumber();
	string getEmailAddress();
	string addressForFile();
	void setAddress(Address* address);
	void setContact();
	void updateAddress(int choice, string update);
	void printContact();
	void printContactInline();
	Contact* copyContact();
	Contact operator=(Contact contact);
	Contact copyConstructor(Contact newcon);
	Address* getAddress();
	string contactAsString();
};