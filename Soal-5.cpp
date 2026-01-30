#include <iostream>

using namespace std;

int main() {
	// Deklarasi Variabel
    double panjang, lebar, luas;

	// Menginput Panjang Tanah
    cout << "Masukkan panjang tanah : ";
    cin >> panjang;

	// Menginput Lebar Tanah
    cout << "Masukkan lebar tanah : ";
    cin >> lebar;

	// Hasil Akhir
    luas = panjang * lebar;

	// Output
    cout << "Luas tanah yang Anda miliki adalah : " << luas << " meter persegi" << endl;

    return 0;
}
