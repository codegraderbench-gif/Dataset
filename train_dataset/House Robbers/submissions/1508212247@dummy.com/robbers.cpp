#include<iostream>
#include<array>
using namespace std;
int main(){
    int N;
    cin>> N;
    int arrayA[N];
     int k=0;
     int sum1=0;
     int sum2=0;
     for(int i=0;i<N;i++){
        cin>>arrayA[i];
     }
    for(int i=0 ; i<N; i++){
        if (i%2==0){
            sum1 +=arrayA[i];
        }
        else { sum2 +=arrayA[i];
        }
}  
if(sum1 >sum2){
    k== sum1;
}
else {
    k==sum2;
}
cout<< k<<endl;
}
     