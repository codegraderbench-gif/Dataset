#include<simplecpp>
main_program{
int n,i=0 ;
float t,k=10000;
cin >> n;
repeat(n){
        cin >> t;

        if(k>t){i++;}
        k = t;
}
cout<< i << endl;
}
