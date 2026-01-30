#include <iostream>

int main() {
	// Deklarasi Variabel	
    int hutang = 2100000; 
    int penghasilan = 670000; 
    int lembur = 1500; 
    int jamLemburRata = 30; 
    double persentaseHutang = 0.3; 
    
    // Perhitungan lembur per bulan
    int lemburRataPerBulan = lembur * jamLemburRata; 
    
    // Perhitungan gaji yang didapatkan
    int gajiDidapatkan = penghasilan + lemburRataPerBulan; 
    
    // Perhitungan bayar hutang per bulan 
    int bayarHutang = gajiDidapatkan * persentaseHutang; 
    
    // Perhitungan jumlah bulan untuk membayar hutang
    int bulanHutang = hutang / bayarHutang;
    
    // Pembayaran hutang selanjutnya 
    int sisaHutang = hutang % bayarHutang; 
    
    // Perhitungan bulan unntuk membayar sisa hutang
    int bulanSisaHutang = sisaHutang / bayarHutang; 
    
    // Hasil akhir
    int totalBulanHutang = bulanHutang + bulanSisaHutang; 
	
	// Output
	std::cout << "Penghasilan Andi dalam sebulan " << penghasilan << std::endl;
	std::cout << "Uang lembur yang didapatkan Andi dalam per jam " << lembur << std::endl;
	std::cout << "Rata-rata jam lembur Andi " << jamLemburRata << std::endl;
    std::cout << "Jadi, Andi perlu " << totalBulanHutang << " bulan untuk membayar hutangnya." << std::endl;

    return 0;
}
