#include<simplecpp>
main_program{
    int n;
    cin>>n;
    // char    '(';
    // char  ')';
    char x;
    int a = 0;
    int b = 0;
    while(true){
        cin>>x;
      if(x == '('){
        a = a+1;
      }
      if(x == ')'){
        b = b+1 ;
      }
      if(a+b == n){
        break;
      }
    }
    if( a == b){
        cout<<"VALID"<<" "<<"0";
    }
    if( a != b){
        cout<<"INVALID"<<" "<< (a-b);
    }
}