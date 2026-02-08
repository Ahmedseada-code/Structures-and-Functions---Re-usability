// Structures and Functions - Re-usability.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
struct stinfo
{
    string name;
    string lastname;
    int age;
    string phone;
};
void readinfo(stinfo &id)
{
    cout << "enter your name : \n ";
    cin >> id.name;
    cout << "enter your last name : \n ";
    cin >> id.lastname;
    cout << "enter your age : \n ";
    cin >> id.age;
    cout << "enter your phone : \n ";
    cin >> id.phone;

}
void printinfo(stinfo id)
{
    cout << "*************************************** \n";
    cout << "name : " << id.name << endl;
    cout << "last name : " << id.lastname << endl;
    cout << "age : " << id.age << endl;
    cout << "phone : " << id.phone << endl;
    cout << "*************************************** \n";
}
int main()
{
    stinfo pirson1;
    readinfo(pirson1);
    printinfo(pirson1);

}
