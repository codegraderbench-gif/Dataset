#include<simplecpp>
main_program{
    int a,x;
    cin>>a;
    int i=0,j=1,k,t=0,m=0,n=0,o=1;
repeat(a){
    cin>>x; i=n;j=o;
    while(k<5000){
        k=j+i;
        j=k; i=j; 
        if(x==k){t++;n=j;o=k;} 
       }
    }
    if (t==a){cout<<"true";}
    else if(t<a) {cout<<"false";}
}