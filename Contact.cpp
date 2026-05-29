#include "Contact.h"
using namespace std;
//DEFAULT CONSTRUCTOR
Contact::Contact()
{
	first_name = "";
	last_name = " ";
	mobile_number = " ";
	email_address = " ";
	address = nullptr;
}
//PARAMETERIZED CONSTRUCTOR
Contact::Contact(string first_name, string last_name, string mobile_number, string email_address, Address* address)
{
	this->first_name = first_name;
	this->last_name = last_name;
	this->mobile_number = mobile_number;
	this->email_address = email_address;
	this->address = address;
}
//SETTER FOR ALL MEMBER VARIABLES
bool Contact::setFirstName(string first_name)
{
	if (first_name.size() > 0 && stringCommaChecker(first_name) && stringAlphabetChecker(first_name))
	{
		this->first_name = first_name;
		return true;
	}
	else
	{
		return false;
	}
}
bool Contact::setLastName(string last_name)
{
	if (last_name.size() > 0 && stringCommaChecker(last_name) && stringAlphabetChecker(last_name))
	{
		this->last_name = last_name;
		return true;
	}
	else
	{
		return false;
	}
}
bool Contact::setMobileNumber(string mobile_number)
{
	if (mobile_number.size() == 11 && stringCommaChecker(mobile_number) && stringDigitChecker(mobile_number))
	{
		this->mobile_number = mobile_number;
		return true;
	}
	else
	{
		return false;
	}
}
bool Contact::setEmailAddress(string email_address)
{
	if (email_address.size() > 0 && stringCommaChecker(email_address) && stringEmailChecker(email_address))
	{
		this->email_address = email_address;
		return true;
	}
	else
	{
		return false;
	}
}
void Contact::setAddress(Address* address)
{
	this->address = address;
}
//GETTERS FOR ALL MEMBER VARAIBLES
string Contact::getFirstName()
{
	return first_name;
}
string Contact::getLastName()
{
	return last_name;
}
string Contact::getMobileNumber()
{
	return mobile_number;
}
string Contact::getEmailAddress()
{
	return email_address;
}
Address* Contact::getAddress()
{
	return address;
}
//THIS FUNCTION CHECKS WETHER THE PASSED OBJECT IS EQUL TO THE OBJECT WHICH CALLED IT AND RETURN TRUE OR FALSE ACCORDING TO IT 
bool  Contact::equals(Contact contact)
{
	if ((this->first_name == contact.first_name) && (this->last_name == contact.last_name) && (this->mobile_number == contact.mobile_number) && (this->email_address == contact.email_address) && (this->address->equals(*contact.address)))
	{
		return true;
	}
	else
	{
		return false;
	}
}
//THIS FUNCTION CREATES THE COPY OF THE OBJECT WHICH CALLED IT USING NEW BECAUSE OF THE ADDRESS POINTER IN IT IF WE DO IT WITHOUT IT THERE WILL BE ERROR ON IT ON DELETION OF AN OBJECT OR WHEN THE CONSTRUCTOR IS CALLED
Contact* Contact::copyContact()
{
	//PASSING NULL PTR TO CONSTRUCTOR
	Contact* temporary = new Contact(this->first_name, this->last_name, this->mobile_number, this->email_address, nullptr);
	if (this->address != nullptr)
	{
		//CREATING DYNAMIC MEMORY FOR THIS COPY OBJECT SO IT WILL HAVE NEW ADDRESS ON WHICH THE DATA OF COPIED OBJECT WILL BE STORED
		temporary->address = new Address(*this->address);
	}
	return temporary;
}
//OPERTOR OVERLOADING FOR ASSIGNMENT OPERATOR 
Contact Contact::operator=(Contact contact)
{
	if (this != &contact)
	{

		this->first_name = contact.first_name;
		this->last_name = contact.last_name;
		this->email_address = contact.email_address;
		this->mobile_number = contact.mobile_number;
		if (this->address != nullptr)
		{
			delete this->address;
		}
		if (contact.address != nullptr)
		{
			this->address = new Address(*(contact.address));
		}
		else
		{
			this->address = nullptr;
		}
	}
	return *this;
}
//OPERTOR OVERLOADING FOR EQUAL TO OPERTOR
bool Contact::operator==(Contact contact)
{
	if ((this->first_name == contact.first_name) && (this->last_name == contact.last_name) && (this->mobile_number == contact.mobile_number) && (this->email_address == contact.email_address) && (*(this->address) == *(contact.address)))
	{
		return true;
	}
	else
	{
		return false;
	}
}
//SETTING CONTACT ACCORDING TO THE GIVEN CONDITION
void Contact::setContact()
{
	string first = "", last = "", email = "", mobile = "";
	for (int i = 0; this->setFirstName(first) != true;i++)
	{
		if (i == 0)
		{
			cout << "ENTER FIRST NAME : ";
			getline(cin, first);
		}
		else
		{

			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER FIRST NAME AGAIN : ";
			getline(cin, first);
		}
	}
	for (int i = 0;this->setLastName(last) != true;i++)
	{
		if (i == 0)
		{
			cout << "ENTER LAST NAME : ";
			getline(cin, last);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER LAST NAME AGAIN : ";
			getline(cin, last);
		}
	}
	for (int i = 0;this->setMobileNumber(mobile) != true;i++)
	{
		if (i == 0)
		{
			cout << "ENTER MOBILE NUMBER (11-DIGITS) : ";
			getline(cin, mobile);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER MOBILE NUMBER AGAIN : ";
			getline(cin, mobile);
		}
	}
	for (int i = 0; this->setEmailAddress(email) != true; i++)
	{
		if (i == 0)
		{
			cout << "ENTER EMAIL ADDRESS : ";
			getline(cin, email);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER EMAIL ADDRESS AGAIN : ";
			getline(cin, email);
		}
	}
}
//PRINT CONTACT 
void Contact::printContact()
{
	cout << "FIRST NAME : " << first_name << endl;
	cout << "LAST NAME : " << last_name << endl;
	cout << "MOBILE NUMBER : " << mobile_number << endl;
	cout << "EMAIL ADDRESS : " << email_address << endl;
	cout << "ADDRESS : ";
	address->printAddress();
	cout << endl;
}
//COPY CONSTRUCTOR
Contact Contact::copyConstructor(Contact newcon)
{
	this->first_name = newcon.first_name;
	this->last_name = newcon.last_name;
	this->email_address = newcon.email_address;
	this->mobile_number = newcon.mobile_number;
	this->address = new Address(*(newcon.address));
	return *this;
}
void Contact::printContactInline()
{
	cout << first_name << "," << last_name << "," << email_address << "," << mobile_number << "( ADDRESS : " << this->addressForFile() << " )" << endl << endl;
}
//TO STORE DATA IN FILE IN REQUIRED FORMAT
string Contact::addressForFile()
{
	string temp;
	temp = address->getHouse() + "," + address->getStreet() + "," + address->getCity() + "," + address->getCountry();
	return temp;
}
//FOR ERROR HANDLING PURPOUSE//
void Contact::updateAddress(int choice, string update)
{
	if (choice == 1)
	{
		this->address->setHouse(update);
	}
	else if (choice == 2)
	{
		this->address->setStreet(update);
	}
	else if (choice == 3)
	{
		this->address->setCity(update);
	}
	else if (choice == 4)
	{
		this->address->setCountry(update);
	}
}
// FOR NOT GETTING COMMA // 
bool Contact::stringCommaChecker(string check)
{
	int size;
	size = check.size();
	for (int i = 0; i < size; i++)
	{
		if (check[i] == ',')
			return false;
	}
	return true;
}
// FOR CHECKING THERE ARE DIGIT //
bool Contact::stringDigitChecker(string check)
{
	int size;
	bool flag = true;
	size = check.size();
	for (int i = 0; i < size; i++)
	{
		if ((isdigit(check[i])))
			flag = true;
		else
		{
			flag = false;
			break;
		}
	}
	return flag;
}
// FOR CHECKING THERE ARE ONLY ALPHABETS IN IT //
bool Contact::stringAlphabetChecker(string check)
{
	int size;
	bool flag = true;
	size = check.size();
	for (int i = 0; i < size; i++)
	{
		if ((isalpha(check[i])))
			flag = true;
		else
		{
			flag = false;
			break;
		}
	}
	return flag;
}
// FOR GETTING REQUIRED EMAIL FORMAT //
bool Contact::stringEmailChecker(string check)
{
	int size = check.size();
	int s_counter = 0;
	int digit_counter = 0;
	int counter_dot = 0;
	for (int i = 0; i < size; i++)
	{
		if (check[i] == '@')
		{
			s_counter++;
		}
		if (check[i] == '.')
		{
			if (check[i + 1] == ',')
			{
				return false;
			}
			counter_dot++;
		}
		if (isdigit(check[i]))
		{
			digit_counter++;
		}
	}
	if (digit_counter >= 1 && s_counter == 1 && counter_dot == 1)
	{
		return true;
	}
	else
	{
		return false;
	}
}
string Contact::contactAsString()
{
	string actual = "";
	actual = this->first_name + " " + this->last_name + " " + this->mobile_number + " " + this->email_address + " " + this->address->getAddress();
	return actual;
}