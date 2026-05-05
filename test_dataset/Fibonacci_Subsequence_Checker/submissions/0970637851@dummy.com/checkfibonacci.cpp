#include<simplecpp>
 int f(int n) {
if( n==1)    return 0;
if( n==2) return 1;
 int k = f(n-1) + f(n-2);
 return k; }
main_program{
    int n,k=1,p=0;
    cin>>n;
    int x=1; 
 for( ;k<=n;k++,x++) {int a;
 cin>>a; 
 for( ;f(x)!=a; x++) {
if(x>a+3){ cout<<"false"; p=1;
break; 
} 
}
if(x>a+3)
break;

} if(p==0)
cout<< "true";
 }
