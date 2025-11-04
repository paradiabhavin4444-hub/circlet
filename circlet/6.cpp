#include <iostream>
using namespace std;

int main(){

    for(int i=1; i<=5;i++){
        int k=8;
        for (int j=1;j<=i;j++){
            cout<<j;
        }
          for (int j=1;j<=(10 - i*2);j++){
             cout<<" ";
            }
            // for(k>=0){
            //    cout<<" ";
            // }
            // cout<<" ";
           
        
        for (int j=i;j>=1;j--){
            cout<<j;
            k=k-2;
        }
        cout<< endl;
    }
        cout<<endl;
    }
