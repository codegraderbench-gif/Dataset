# include <iostream>
using namespace std;
double square_root(double x,double epsilon){
int i=0;
while ((i*i)<x){
i++;}
double arr[1000000];
arr[0]=i;
arr[1]=(i+x/i)/2;
int j=0;
while ((arr[j]-arr[j+1])>epsilon){
arr[j+2]=(arr[j+1]+x/arr[j+1])/2;
j++;}
return arr[j];
}
int main(){
int S;
double epsilon;
cin >> S >> epsilon;
cout << square_root(S,epsilon);
}
