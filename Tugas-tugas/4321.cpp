#include <iostream>
using namespace std;
int main()
{   
    
    for(int i = 1 ; i < 5 ; i ++) {
       for (int j = 0; j < i-1  ; j ++ ){
          cout << " " ;
           
       }
       for (int k = 1 ; k <= 5-i ; k ++ ){
           cout << k ;
       
       }
       cout << endl;
    }
    
   for (int l = 1 ; l <= 4 ; l ++ ) {
       for (int k = 1 ; k <= 4-l ; k ++) {
           cout << " " ;
    
       }
       for (int x = 1 ; x <= l ; x++) {
           cout << 4 - l +1 ;
       }
       
       cout << endl ;
    }
           
       
   
    return 0;
}