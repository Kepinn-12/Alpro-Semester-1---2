#include <iostream>
using namespace std ;
int main()
{
   int n, max, min;
   float  total;
   int angka[n] ;
   cout << "Masukkan banyak angka = "; cin >> n ;
   
   for (int i = 0 ; i <= n ; i++){
        cout <<"Masukkan nilai ke-"<<i+1<<" = ";
        cin >>angka[i];
        total += angka[i];
  }
    
    for (int i = 0 ; i <= n ; i++){
        cout << angka[i]<< " " << endl;
        
        if (i==0) {
         max = angka[i] ;
         min = angka[i] ;
         
        }
   
       else{
        if(angka [i] > max){
            max = angka[i];
        }
        
        else if (angka[i] < min){
            min = angka[i];
        }
    
       }   
    }
    
    cout << "Nilai max = " << max << endl ;
    cout << "Nilai min = " << min << endl  ;
    cout << "Rata-rata = " << total /n ;

    return 0;
}