#include<simplecpp>
main_program{
int n, r;
cin >> n >> r;
long double num = 1;
long double denom = 1;
if(r > n-r){
for(int i = n; i > r; i--){
num *= i;
}
for(int j = 1; j <=n-r; j++){
denom *= j;
}
cout << num/denom;
}

else{
for(int i = n; i > n-r; i--){
num *= i;
}
for(int j = 1; j <= r; j++){
denom *= j;}
cout << num/denom;
}
}
