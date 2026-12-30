// Soal:
// Diberikan sebuah array berisi N bilangan bulat, hitunglah berapa kali masing-masing angka muncul dalam array tersebut. Gunakan struktur data std::map untuk mempermudah penyelesaian.
//  Contoh Input: N = 6, Array = [4, 2, 4, 5, 2, 4]
//  Contoh Output:
// 2 muncul 2 kali
// 4 muncul 3 kali
// 5 muncul 1 kali

#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
    int n;
    
    // Membaca jumlah elemen (N)
    if (!(cin >> n)) return 0;

    vector<int> arr(n);
    // Membaca N bilangan bulat ke dalam array/vector
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Menggunakan std::map untuk menghitung frekuensi
    // Key: angka yang muncul, Value: jumlah kemunculannya
    map<int, int> frekuensi;
    for (int i = 0; i < n; i++) {
        frekuensi[arr[i]]++;
    }

    // Menampilkan hasil (std::map otomatis mengurutkan key dari yang terkecil)
    for (const auto& pasangan : frekuensi) {
        cout << pasangan.first << " muncul " << pasangan.second << " kali" << endl;
    }

    return 0;
}
