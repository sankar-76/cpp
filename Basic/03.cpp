#include <iostream>

using namespace std;

int main()
{
  int a = 1;
  cout << a++ << "\n"; // 1 || a = 2
  cout << ++a << "\n"; // 3 || a = 2
  
  cout << a-- << "\n"; // 3 || a = 2
  cout << --a << "\n"; // 1 || a = 2
  return 0;
}