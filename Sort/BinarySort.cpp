#include <iostream>
using namespace std ;

int binary (int nilai[], int cari, int n ){
    int KI, KA, T ;
    KI = 0 ;
    KA = n ;
    
    do{
        T = (KA+KI)/2 ;
        if(nilai[T] == cari){
            return T ;
        }
        else if(nilai[T] > cari ){
            KA = T-1 ;
        }else {
            KI = T + 1 ;
        }
        
    }while(KI <= KA) ;
    
    return -1 ;
}


int main()
{   
    int cari, n ;
    int nilai [] = {5, 8, 8, 12, 15, 20, 20, 20, 25} ;
    n = sizeof(nilai) / sizeof(nilai[0]);
    
    cout << "Masukkan nilai yang dicari " ;
    cin >> cari ;
    
    int hasil = binary (nilai, cari, n-1 ) ;
    
    if (hasil != -1 ){
        cout << "Nilai " << cari << " ditemukan pada indeks " << hasil ;
    }else {
        cout << "Nilai tidak ditemukan " ;
    }
    

    return 0;
}