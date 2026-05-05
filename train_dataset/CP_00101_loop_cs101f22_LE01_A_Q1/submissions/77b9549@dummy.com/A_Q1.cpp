#include<simplecpp>
int fact(int n){
int pdt = 1 ;
for(int i=n ; i>=0 ; i = i-1){
pdt=pdt*i;}
return pdt ;
}

main_program{
int a , x , d,s ,n;


cin>>a>>x>>n;

p=sin(x);
for(int i = 0 ; i<= n ; i++){
if(i=0) {pow((x-a),i)*sin(a)/fact(i)}
else if(i=1){pow((x-a),i)*cos(a)/fact(i)}
else if(i=2){-pow((x-a),i)*sin(a)/fact(i)}
else if(i=3){-pow((x-a),i)*cos(a)/fact(i)}
else if(i=4){pow((x-a) ,i)*sin(a)/fact(i)}
}



cout<<a;










}
