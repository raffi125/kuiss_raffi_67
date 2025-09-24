#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Masukkan panjang lintasan (meter): ";
    cin >> n;

    for(int i = 1; i <= n; i++){
      cout <<  "Langkah ke-" << i << ": "<< "lari " << i << " meter" << " -> " << "posisi " << i+3 << "\n";
}
    return 0;
}
