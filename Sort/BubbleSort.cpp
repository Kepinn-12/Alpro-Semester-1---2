#include <iostream>
using namespace std;

void sortir(int harga[] , int a){
    
    for(int i = 0 ; i < a-1 ; i ++){
        for(int j = 0 ; j < a-1 ; j ++){
            if(harga[j] > harga [j+1]){
                int temp = harga[j];
                harga[j] = harga [j+1] ;
                harga[j+1] = temp ;
            }
            
        }
    }
    
    for (int i = 0 ; i < a; i ++){
        cout << harga[i] << endl ;
    }
        
}


int main()
{   int n ;
    cout << "Masukkan banyak barang " ;
    cin >> n;
    int harga [n] ;
    
    for (int i = 0 ; i < n ; i ++){
        cout << "Harga barang ke " << i+1 << " : "; 
        cin >> harga[i] ;
    }
    
    cout << "Daftar setelah diurutkan " << endl ;
    sortir(harga, n) ;
    

    return 0;
}