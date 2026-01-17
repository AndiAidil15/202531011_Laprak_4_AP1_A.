#include <iostream>
using namespace std;

int main(){
    int harga, total = 0, jumlah = 0;
    double diskon = 0, totalBayar;
    
    cout << "Masukkan harga barang (0 untuk selesai):" << endl;
    
    while(true){
        cout << "Harga: ";
        cin >> harga;
        
        if(harga == 0){
            break;
        }
        
        total += harga;
        jumlah++;
    }
    
    cout << endl;
    cout << "Jumlah barang: " << jumlah << endl;
    cout << "Total sebelum diskon: " << total << endl;
    
    if(total >= 100000){
        diskon = total * 0.10;
        cout << "Diskon: " << diskon << endl;
    } else {
        cout << "Diskon: 0" << endl;
    }
    
    totalBayar = total - diskon;
    cout << "Total bayar: " << totalBayar << endl;
    
    return 0;
}
