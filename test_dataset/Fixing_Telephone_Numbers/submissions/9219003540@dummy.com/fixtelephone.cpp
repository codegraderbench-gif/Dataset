#include<iostream>

using namespace std;

int main(){
    int a,b;
    cin>>a;
    cin>>b;
    int c = a + b;
    int k=c;
    int reverse=0;
    while(c>0){
     int lastdigit = c%10;

    reverse = 10*reverse + lastdigit;
    c/=10;
}

    int f = reverse%10;
    if ( f==1 || f==3 || f==4){
        cout<<"2159"<<k;
    }
    else if ( f==5 || f==7 || f==8){
    cout<<"2576"<<k;
    }

    else if (f==0 || f==2 || f==6 || f==9 ){

        cout<<"invalid";
    }
    return 0;
}
