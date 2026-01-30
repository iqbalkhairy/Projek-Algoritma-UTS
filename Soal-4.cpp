#include <iostream>

using namespace std;

int main() {
	// Deklarasi Variabel
    double gajiPerJam, jumlahJamKerja, potongan, lemburPerJam, totalGaji;
	
	// Menginput Gaji per Jam
    cout << "Masukkan gaji per jam: ";
    cin >> gajiPerJam;

	// Menginput Jumlah jam Kerja
    cout << "Masukkan jumlah jam kerja: ";
    cin >> jumlahJamKerja;

	// Menginput potongan yang masuk
    cout << "Masukkan potongan: ";
    cin >> potongan;

	// Menginput Lembur per jam
    cout << "Masukkan lembur per jam: ";
    cin >> lemburPerJam;

	// Hasil Akhir
    totalGaji = (gajiPerJam * jumlahJamKerja) + (lemburPerJam * jumlahJamKerja) - potongan;

	// Output
    cout << "Total gaji yang harus diterima oleh karyawan per jam adalah Rp " << totalGaji << endl;

    return 0;
}
