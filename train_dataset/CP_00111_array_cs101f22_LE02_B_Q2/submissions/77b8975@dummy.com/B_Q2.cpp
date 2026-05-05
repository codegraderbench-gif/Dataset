#include<simplecpp>

main_program{
int k;
 int n;
  cin>>n;
   int a[n];

     for(int i=0;i<n;i++){
         cin>>a[i];
     }
     int min=0;
     for(int p=0;p<n;p++){
         if(a[min]<a[p]){
             min=p;      
                        }}
k=a[min]+3;
int x[k];                        
     for(int i=0;i<k;i++){
         x[i]=0;
     }
     for(int i=0;i<n;i++){
         for(int j=0;j<k;j++){
              if(a[i]==j){
                x[j]++;
                         }
                                }
                         }
     int max=0;
     for(int m=0;m<k;m++){
         if(x[max]<x[m]){
             max=m;      
                        }
                
                            }
cout<<max<<" "<<x[max];
            }
