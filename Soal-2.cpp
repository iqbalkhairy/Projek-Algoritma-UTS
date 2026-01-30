#include <iostream>

using namespace std;

int main() {
	//Deklarasi Variabel
	const double kue = 1500;
	const double jual = 500;
	const double modal = 65000;
	 
	//Membuat variable
	double keuntungan;
	
	//Menghitung keuntungan
	keuntungan = kue * jual - modal;
	
	//Menampilkan hasil keuntungan Deni
	cout << "Harga Kue Pukis Adalah            = " << kue << "/pcs " << endl;
	cout << "Kue Pukis Yang Terjual            = " << jual << "pcs" << endl;
	cout << "Modal Yang Dikeluarkan            = " << "Rp " << modal << endl;
	cout << "Keuntungan Deni Menjual Kue Pukis = " << "Rp " << keuntungan << endl;
	
	return 0;
}
