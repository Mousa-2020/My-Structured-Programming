#include <iostream>
using namespace std;
struct staddress
{
  string city;
  string street;
  int houseNumber;
};
struct stOwner
  {
  string FullName;
  int Phone;
  staddress Address; // Adding address as a member of owner
};
struct car
  {
  string brand;
  string model;
  int year;
  stOwner owner; // Adding owner as a member of car
  
};
int main()
{
  car car1;
  car1.brand = "Ford";
  car1.model = "Mustang";
  car1.year = 1969;
  car1.owner.FullName = "Mousa AL-bher";
  car1.owner.Phone =776191647;
  car1.owner.Address.city = "Aden";
  car1.owner.Address.street = "Al-Mansoura";
  car1.owner.Address.houseNumber = 123;
  cout << "Car brand: " << car1.brand << endl;
  cout << "Car model: " << car1.model << endl;
  cout << "Car year: " << car1.year << endl;
  cout << "Owner's Full Name: " << car1.owner.FullName << endl;
  cout << "Owner's Phone: " << car1.owner.Phone << endl;
  cout << "Owner's Address: " << car1.owner.Address.city << ", "
     << car1.owner.Address.street << ", "
    << car1.owner.Address.houseNumber << endl;

  return 0;
}
 
