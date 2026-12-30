#include <iostream>
#include <string>
using namespace std;

void printDate(int day, int month, int year) {
    // Array sederhana untuk konversi angka bulan ke nama bulan jika diperlukan, 
    // atau gunakan string langsung sesuai contoh output.
    string months[] = {"", "January", "February", "March", "April", "May", "June", 
                       "July", "August", "September", "October", "November", "December"};
    cout << "The date is " << day << " " << months[month] << " " << year << endl;
}

void printDate(int day, string monthStr, int year) {
    cout << "The date is " << day << " " << monthStr << " " << year << endl;
}

// activity 3
int main() {
    printDate(5, 12, 2026);
    printDate(7, "July", 2025);
}
