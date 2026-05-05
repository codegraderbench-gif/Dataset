#include<iostream>
using namespace std;
int main() {
            int n;
            cin>> n;
            for(int m=2 ; m<=n ;m++){   
                                    for(int i=2;i<=m;i++){
                                   if(m%i!=0) {while (n%m==0){ n=n/m;  }
                                   if(n%m!=0) {cout<<m << endl;} }}
                                     continue;}
                                    
          return 0; }
