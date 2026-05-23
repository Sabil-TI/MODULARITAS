// pengertian modularitas
    // paradigma dan rekayasa perangkat lunak yang berfokus pada pemecahan sistem besar dan kompleks menjadi bagian bagian kecil
    // yang lebih sederhana dan mandiri yang disebut sebagai modul.

#include <iostream>
#include "modul.h" // Menghubungkan ke fungsi & prosedur Anda
using namespace std;

int main() {
    // 1. Definisikan data
    int harga = 50000;
    int jumlah = 3;

    // 2. Memanggil fungsi hitung dari hitungan.cpp
    int total = hitungTotal(harga, jumlah); 

    // 3. Memanggil prosedur cetak dari tampilan.cpp
    cekStruk(total); 

    return 0;
}
