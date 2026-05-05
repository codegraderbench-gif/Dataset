#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    if(0<=a && 0<=b && a<=9999 && b<=9999){
    int sum;
    sum=a+b;
    if((1000<=sum && sum<=1999)||(3000<=sum && sum<=4999)){
        cout<<"2159"<<sum<<endl;
    }
    else if((5000<=sum && sum<=5999)||(7000<=sum && sum<=8999)){
        cout<<"2576"<<sum<<endl;
    }
    else if((sum<1000)||(2000<=sum && sum<=2999)|| (6000<=sum && sum<=6999)||(9000<=sum)){
        cout<<"invalid"<<endl;
    }
    }
    cout<<endl;
    return 0;

}
