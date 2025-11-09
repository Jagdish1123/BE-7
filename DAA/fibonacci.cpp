#include <iostream>
using namespace std;

int fibonacci(int n) {
  if (n <= 1)
    return n;

  return fibonacci(n - 1) + fibonacci(n - 2);
}
/**
 * Time Complexity: O(2^n)
 * Space Complexity: O(n)
 */
void recursive(int n) {
  for (int i = 0; i < n; ++i)
    cout << fibonacci(i) << " ";
}

/**
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */
void iterative(int n) {
  int a1 = 0;
  int a2 = 1;

  cout << a1 << " " << a2 << " ";

  for (int i = 2; i < n; i++) {
    int a3 = a2 + a1;
    a1 = a2;
    a2 = a3;
    cout << a2 << " ";
  }

  cout << endl;
}

int main() {
    int n;
    cout << "Enter the number of terms for Fibonacci sequence: ";
    cin >> n;
    
    cout << "Recursive Fibonacci sequence: ";
    recursive(n);
    cout << endl;
    
    cout << "Iterative Fibonacci sequence: ";
    iterative(n);
    return 0;
}