#include<simplecpp>
main_program{
int n ;
cin >> n ;
char a;
int o=0 , c=0;
int i=0;
while (i<n){
    cin >>a ;
    if ( a=='(') o++;
    else  c++;
    i++;
}
if (a== '(') cout <<"INVALID "<< o-c;
else if ((o-c)==0) cout << "VALID "<< o-c ;
else cout << "INVALID "<< o-c;
}