#include <iostream>
#include <string>
using namespace std ;
int main () {
   string name;
   int age;

   cout << " Enter  your age :";
   cin >> age;
   cout << "Enter your name : "; 
   cin.ignore();
   getline(cin,name);
   cout << "Hello " << name << ", You are " << age << " Years old." << "\n";
   return 0;
}