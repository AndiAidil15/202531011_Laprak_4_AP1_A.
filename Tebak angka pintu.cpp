#include <iostream>
using namespace std;

int main(){
   
    int kode = 7;  
    int a;         
    
    // Loop untuk 3 kali percobaan 
    for(int i=1; i<=3; i++){
        
        cin >> a;
        
        if(a == kode){
            // Jika benar, tampilkan pesan dan keluar dari program
            cout << "Percobaan " << i << "/3 - Tebak: " << a << " Benar!" << endl;
            return 0;
        }
        else{
            // Jika salah, tampilkan pesan dan lanjut ke percobaan berikutnya
            cout << "Percobaan " << i << "/3 - Tebak: " << a << " Salah!" << endl;
        }
    }
    
    // Jika 3 kali percobaan habis dan tidak ada tebakan benar
    // Tampilkan pesan kalah dan angka rahasianya
    cout << "Kalah! Angka = " << kode;
    
    return 0;
}
