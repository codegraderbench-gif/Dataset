#include<iostream>
#include<cmath>
using namespace std;
int main(){
double a,x,ea; int n;
cin>>a;
cin>>x;
cin>>n;
ea=0;
for(int i=0;i<=n;i++){
    if(i%4==0){
        int k=i;
        int l;
        for(int j=k-1;j>1;j--){
        if(k!=0){k*=j; l=k;}
        else if(k==0){l=1;}
        }
        ea+=(sin(a)*pow((x-a),i))/l	;
    }
    if(i%4==1){
        int k=i;
        for(int j=k-1;j>1;j--){
        k*=j;
        }
        ea+=(cos(a)*pow((x-a),i))/k;
        }
     if(i%4==2){
        int k=i;
        for(int j=k-1;j>1;j--){
        k*=j;
        }
        ea+=-1*(sin(a)*pow((x-a),i))/k;
    }
     if(i%4==3){
        int k=i;
        for(int j=k-1;j>1;j--){
        k*=j;
        }
        ea+=-1*(cos(a)*pow((x-a),i))/k;
        }


    }

double error=fabs(ea-sin(a))/fabs(sin(a));
cout<<fixed;
cout.precision(6);
cout<<ea;
cout<<" ";
cout<<fixed;
cout.precision(6);
cout<<error;
return 0;
}
