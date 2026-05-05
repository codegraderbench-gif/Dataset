#include <iostream>
#include <cmath>
using namespace std;



int main()
{

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){

        cin>>a[i];
    }




    for(int j=0;j<n-1;j++){
        int m=a[j];
        int x=j;

        for(int i=j;i<n-1;i++){
            if(m>a[i+1]){
                m=a[i+1];
                x=i+1;
            }
        }
        a[x]=a[j];
        a[j]=m;
 
}
    for(int i=0;i<n;i++){

        cout<<a[i]<<" ";
    }

}