#include <iostream>
using namespace std;

int main(){int asc=0,des=0;
    int n;
    cin>>n;
    int A[n];
    for(int i=0 ; i<n; i++)
    {
        cin>>A[i];
    }
    for(int i=0 ; i<n ; i++)
    {
        cout<<A[n-1-i]<<" ";
    }
    cout<<" "<<endl; 
    int equal=0;
    for(int i=0 ; i<n-1 ; i++)   // checking for Ascending order
    {
        if(A[i]!=A[i+1]) {equal=-1; break;}
    }
if(equal==0) {cout<<"B";}

else { 
    for(int i=0 ; i<n-1 ; i++)
    { if(A[i]>A[i+1]) {asc=-1; break;}
                                        }
     for(int i=0 ; i<n-1 ; i++)
     {
        if(A[i]<A[i+1]) {des=-1; break;}
     }
     if(asc==-1 && des==-1) {cout<<"N";}
     if(asc==0 && des==-1)  {cout<<"A";}
     if(asc==-1 && des==0)  {cout<<"D";}                                  
} 
}