#include<iostream>
using namespace std;
int main()
{
int n;
cin >> n;
double a[n-1];
for(int i=0;i<n-1;i++){
        int number = 2;
        a[i] = number;
        number++;
        }
double p = 2;
int k;
double z[n/2];
z[0] = p;
while(p<n){
 k=1;
double b[(n-4)/2];
for(int i=0;i<(n-4)/2;i++){
           b[i] = (i+2)*p;
          int j;
         for(j=0;j<n-1;j++){
          if(a[j]>p && b[i]!=a[j])break;
                          }
        p = a[j];
        z[k] = p;
        k++;
         }
}
for(int i=0;i<k;i++){
    cout<<z[i]<<" ";
    }
}
