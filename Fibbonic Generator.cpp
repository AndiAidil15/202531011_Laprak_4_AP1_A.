#include <iostream>
using namespace std;

int main(){
    int pilihan;
    int a = 0, b = 1, c;
    
    // HEADER PRO]GRAM
    cout << "========================================" << endl;
    cout << "      FIBONACCI GENERATOR v1.0" << endl;
    cout << "========================================" << endl;
    cout << endl;
    
    // MENU PILIHAN
    cout << "--- Menu Pilihan ---" << endl;
    cout << "1) Tampilkan n suku pertama" << endl;
    cout << "2) Tampilkan suku sampai <= m" << endl;
    cout << "3) Keluar dari program" << endl;
    cout << "========================================" << endl;
    cout << "Pilih menu (1/2/3): ";
    cin >> pilihan;
    cout << endl;
    
    // PROSES SESUAI PILIHAN
    switch(pilihan){
        case 1: {
            // OPSI 1   : Tampilkan n suku pertama
            int n;
            
            cout << "--- Fibonacci n Suku Pertama ---" << endl;
            cout << "Masukkan jumlah suku (n): ";
            cin >> n;
            
            // Validasi input
            if(n < 0){
                cout << "\n Error: Input tidak valid!" << endl;
                cout << "Jumlah suku harus >= 0" << endl;
                return 0;
            }
            
            // Tampilkan hasil
            cout << "Hasil " << n << " suku pertama Fibonacci:" << endl;
            
            for(int i = 1; i <= n; i++){
                cout << a << " ";
                c = a + b;  
                a = b;     
                b = c;
            }
            cout << endl;
            break;
        }
        
        case 2: {
            // OPSI 2: Tampilkan sampai nilai <= m
            int m;
            
            cout << "--- Fibonacci sampai Nilai Tertentu ---" << endl;
            cout << "Masukkan batas nilai (m): ";
            cin >> m;
            
            // Validasi input
            if(m < 0){
                cout << "\n? Error: Input tidak valid!" << endl;
                cout << "Batas nilai harus >= 0" << endl;
                return 0;
            }
            
            // Tampilkan hasil
            cout << "Hasil Fibonacci <= " << m << ":" << endl;

            // Loop sampai nilai melebihi m
            while(a <= m){
                cout << a << " ";
                c = a + b;  
                a = b;      
                b = c;
            }
            cout << endl;
            break;
        }
        
        default:
            // PILIHAN TIDAK VALID
            cout << "========================================" << endl;
            cout << "? Error: Pilihan tidak valid!" << endl;
            cout << "Silakan pilih menu 1, 2, atau 3" << endl;
            cout << "========================================" << endl;
            return 0;
    }
    
    // FOOTER
    cout << endl;
    cout << "Program selesai dijalankan." << endl;
    
    return 0;
}
