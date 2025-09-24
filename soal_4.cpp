#include <iostream>

using namespace std;

int totalPesan(int a,int b){
    return a + b;
}


int main() {
    cout << "=== Selamat Datang di restoran Sunny ===" << endl;
    cout << "1. Nasi Goreng - Rp20.000"<< endl;
    cout << "2. Mie Ayam    - Rp15.000" << endl;
    cout << "3. Soto Ayam   - Rp18.000" << endl;
    cout << "4. Ayam Geprek - Rp22.000" << endl;
    int pilihan;
    cout << "Masukkan nomor menu yang ingin dipesan (1-4): ";
    cin >> pilihan;

    switch (pilihan){
    case 1:
        20000;
        cout << "Anda memesan Nasi Goreng.";
        break;
    case 2:
        15000;
        cout << "Anda memesan Mie Ayam.";
    case 3:
        18000;
        cout << "Anda memesan Soto Ayam.";
    case 4:
        22000;
        cout << "Anda memesan Ayam Geprek";
    }

    return 0;
}

