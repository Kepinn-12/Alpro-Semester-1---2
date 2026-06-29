#include <iostream>
using namespace std;

int main()
{   int temp, pos;
    int array[] = {4, 1, 9, 6, 2, 8};
    int n = sizeof(array)/sizeof(array[0]);
    n-1 ;
    cout << "Array sebelum disorting\n" ;
    for (int a = 0 ; a < n ; a ++){
        cout << array[a] << " " ;
    }
    cout <<  endl ;
    
    for(int i = 0 ; i < n ; i ++){
        temp = array[i] ;
        pos = i ;
        
        for (int j = i ; j < n ; j++){
            if (array[j] < temp ){
                temp = array[j] ;
                pos = j ;
            }
        }
        array[pos] = array[i] ;
        array[i] = temp ;  

        cout << endl;
        for(int k = 0 ; k < n ; k ++){
            cout << array[k] << " " ;
        }
        
    }
    
    cout << endl;
    
    cout << "\nArray setelah disorting\n" ;
    
    for(int i = 0 ; i < n ; i ++){
         cout << array[i] << " " ;
    }

    return 0;
}