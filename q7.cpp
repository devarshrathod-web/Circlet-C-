#include <iostream>
using namespace std;

int main() {

  int n = 5;

  for (int i = 1; i <= n; i++) {
    cout << "* ";
  }
  cout << endl;

  cout << "*";
  for (int i = 1; i <= (n - 2) * 2 - 1; i++) {
    cout << " ";
  }
  cout << "*" << endl;

  for (int i = 1; i <= n; i++) {
    cout << "* ";
  }
  cout << endl;

  cout << "*" << endl;
  cout << "*" << endl;

  return 0;
}