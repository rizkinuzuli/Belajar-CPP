#include <iostream>
#include <string>
using namespace std;

// activity 4
int fact(int n) {
    if (n <= 1) {
        return 1; // Base case
    } else {
        return n * fact(n - 1); // Rekursi
    }
}

int main() {
    int result = fact(5) + fact(4);
    cout << "The result is " << result << endl;
}
