#include <iostream>
using namespace std ;

int main () {
   int a, b, c, sum=0, avg=0;
   cout << "Enter the 3 number " ;
   cin >> a >> b >> c;

   sum = a+b+c;
   avg = sum/3 ;
   cout << "Some of average is : " << avg << "\n";
   return 0 ;
}