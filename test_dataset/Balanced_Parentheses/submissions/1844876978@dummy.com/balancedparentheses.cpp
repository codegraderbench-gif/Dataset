#include<simplecpp>



main_program{
char y,z;
int x,m=0,n=0;
cin >> x>>y;
while (x!=0){
    cin>>y;
    if (y=')'){
        m=m+1;
         y=z;
    }
    if (y='('){
        n=n+1;
         y=z;
    }
   
    x=x-1;
}
if (m>n){
    cout<<"INVALID "<<m-n;

}
else if (m<n){
    cout<<"INVALID "<<n-m;

}
else if (m=n){
    cout<<"VALID 0";
}


}