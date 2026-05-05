#include<simplecpp>
#include<iomanip>
float factorial(float n){
int d=n;
int k=1;
int r=n-1;
for(int i=0;i<d-1;i++){
n=n*r;
r--;

}
return n;
}

main_program{
int N;
cin>>N;
float r=0;

for(int i=0;i<N;i++){
r=r+pow(-1,i)/factorial(i+1);

}
std::cout << std::setprecision(6) <<  std::fixed<<r;
}

