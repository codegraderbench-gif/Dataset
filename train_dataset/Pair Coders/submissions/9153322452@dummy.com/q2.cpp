#include <simplecpp>
main_program{
int a,b,c,d,e,f;
cin >> a >> b >> c;
cin >> d >> e >> f;

int k = a && d;
int n = b || e;
int m = c || f;

if (k ==1 && n ==1 && m==1){
    cout <<"compatible";
}
else{
    cout<< "not compatible";
}
}