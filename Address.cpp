#include "Address.h"
using namespace std;
//CREATED A DEFAULT CONSTRUCTOR
Address::Address()
{
	house = "";
	street = "";
	city = "";
	country = "";
}
//CREATED A PARAMETERIZED CONSTRUCTOR
Address::Address(string house, string street, string city, string country)
{
	this->house = house;
	this->street = street;
	this->city = city;
	this->country = country;
}
//SETTERS FOR ALL MEMBER VARAIBLES
bool Address::setHouse(string house)
{
	if (house.size() > 0 && stringCommaChecker(house) && stringDigitChecker(house))
	{
		this->house = house;
		return true;
	}
	return false;
}
bool Address::setStreet(string street)
{
	if (street.size() > 0 && stringCommaChecker(street) && stringDigitChecker(street))
	{
		this->street = street;
		return true;
	}
	return false;
}
bool Address::setCity(string city)
{
	if (city.size() > 0 && stringCommaChecker(city) && stringAlphabetChecker(city))
	{
		this->city = city;
		return true;
	}
	return false;
}
bool Address::setCountry(string country)
{
	if (country.size() > 0 && stringCommaChecker(country) && stringAlphabetChecker(country))
	{
		this->country = country;
		return true;
	}
	return false;
}
//GETTERS FOR ALL MEMBER VARIABLES
string Address::getHouse()
{
	return house;
}
string Address::getStreet()
{
	return street;
}
string Address::getCity()
{
	return city;
}
string Address::getCountry()
{
	return country;
}
//EQUAL FUNCTION CHECKS THAT TWO ADDRESSES ARE EQUAL USING THIS POINTER
bool Address::equals(const Address& address)
{
	if ((this->house == address.house) && (this->street == address.street) && (this->city == address.city) && (this->country == address.country))
	{
		return true;
	}
	else
	{
		return false;
	}
}
//THIS FUNCTION PRINTS THE ADDRESS OF OBJECT WHICH CALLED IT
void Address::printAddress()
{
	cout << "HOUSE#" << this->house << " / " << "STREET#" << this->street << " / " << "CITY:" << this->city << " / " << "COUNTRY:" << this->country << endl;
}
//THIS FUNCTION RETURNS THE COPY OF THE OBJECT WHICH CALLED IT WHICH MEANS THAT IF WE CHANGE THE COPY THERE WILL BE NO CHANGE IN THE ORIGINAL OBJECT MEMBER DATA
Address Address::copyAddress()
{
	Address temporary;
	temporary.house = this->house;
	temporary.street = this->street;
	temporary.city = this->city;
	temporary.country = this->country;
	return temporary;
}
//EQUAL TO OPERATOR OVERLOADING FOR COMPARING ADDRESSES IN CONTACT BOOK
bool Address::operator==(const Address& address)
{
	if ((this->house == address.house) && (this->street == address.street) && (this->city == address.city) && (this->country == address.country))
	{
		return true;
	}
	else
	{
		return false;
	}
}
//SET ADDRESS AT ONCE
void Address::setAddress()
{
	cin.ignore();
	string street = "", house = "", city = "", country = "";
	for (int i = 0; this->setHouse(house) != true; i++)
	{
		if (i == 0)
		{
			cout << "ENTER HOUSE NUMBER : ";
			getline(cin, house);
		}
		else
		{

			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER HOUSE NUMBER AGAIN : ";
			getline(cin, house);
		}
	}
	for (int i = 0; this->setStreet(street) != true; i++)
	{
		if (i == 0)
		{
			cout << "ENTER STREET NUMBER : ";
			getline(cin, street);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER STREET NUMBER AGAIN : ";
			getline(cin, street);
		}
	}
	for (int i = 0; this->setCity(city) != true; i++)
	{
		if (i == 0)
		{
			cout << "ENTER CITY NAME : ";
			getline(cin, city);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER CITY NAME AGAIN : ";
			getline(cin, city);
		}
	}
	for (int i = 0; this->setCountry(country) != true; i++)
	{
		if (i == 0)
		{
			cout << "ENTER COUNTRY NAME : ";
			getline(cin, country);
		}
		else
		{
			cout << "INVALID INPUT ! " << endl;
			cout << "ENTER COUNTRY NAME AGAIN : ";
			getline(cin, country);
		}
	}
}
//OPERATOR OVERLOADING FOR ASSIGNMENT OPERATOR 
Address& Address::operator=(Address address)
{
	this->house = address.house;
	this->street = address.street;
	this->city = address.city;
	this->country = address.country;
	return *(this);
}
// FOR NOT GETTING COMMA // 
bool Address::stringCommaChecker(string check)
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
bool Address::stringDigitChecker(string check)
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
bool Address::stringAlphabetChecker(string check)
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
string Address::getAddress()
{
	string actual = "";
	actual = this->house + " " + this->street + " " + this->city + " " + this->country;
	return actual;
}
