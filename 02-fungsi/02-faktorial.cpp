#include <iostream>
#include <string>
using namespace std;

// activity 2
int fact(int n) {
    int result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl; // Output: 144 (120 + 24)
}
