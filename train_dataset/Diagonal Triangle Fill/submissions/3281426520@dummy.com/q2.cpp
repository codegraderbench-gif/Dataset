#include<simplecpp>
main_program{
int n;
cin>>n;
int num = 1;
int iter = 1;
int m=n;
int val=3;
int gap=3;

repeat(n){
repeat(n){
        if(num<10) {
cout<<"0"<<num<<" ";
num=num+iter;
iter++;
        }else {
cout<<num<<" ";
num = num+iter;
iter++;}
}
cout<<endl;
n=n-1;
iter=1;
iter=m-n+1;
num =0;

num=num+val;
val=val+gap;
gap++;

}

}
