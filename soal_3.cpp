#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>

using namespace std;


int main() {
    string n;
    cout << "Masukkan angka: ";
    cin >> n;
    
    reverse(n.begin(), n.end());
    
    if(reverse(n.begin(), n.end()) == n){
        cout << "palindrom";
    } else {
        cout << "bukan palindrom";
    };
    return 0;
}