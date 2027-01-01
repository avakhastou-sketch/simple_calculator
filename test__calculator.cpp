#include <iostream>
#include <cassert>
using namespace std;

int main() {

// Test 1: Addition
int a = 5, b = 3;
int result = a + b;
assert(result == 8);

// Test 2: Subtraction
int c = 9, d = 4;
int result2 = c - d;
assert(result2 == 5);

// Test 3: Multiplication
int e = 6, f = 2;
int result3 = e * f;
assert(result3 == 12);

cout << "All tests passed!";

return 0;

}
