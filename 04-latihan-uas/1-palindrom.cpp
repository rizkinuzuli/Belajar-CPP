// Soal:
// Deskripsi: Buatlah fungsi yang menerima sebuah string (kata/kalimat tanpa spasi, huruf kecil semua) dan mengembalikan true jika kata tersebut merupakan palindrom (dibaca sama dari depan maupun belakang), atau false jika tidak.
// • Contoh Input: katak
// • Contoh Output: Palindrom

#include <iostream>
#include <string>
using namespace std;

// Fungsi untuk mengecek palindrom
bool isPalindrom(string teks) {
    int kiri = 0;
    int kanan = teks.length() - 1;

    while (kiri < kanan) {
        // Jika karakter dari depan dan belakang berbeda, bukan palindrom
        if (teks[kiri] != teks[kanan]) {
            return false;
        }
        kiri++;
        kanan--;
    }
    return true;
}

int main() {
    string input;
    // Membaca input kata
    cin >> input;
    // Mengecek hasil fungsi dan mencetak output sesuai permintaan soal
    if (isPalindrom(input)) {
        cout << "Palindrom" << endl;
    } else {
        cout << "Bukan Palindrom" << endl;
    }
    return 0;
}
