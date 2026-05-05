#include<simplecpp>
main_program{
int n; cin>>n;
int count=1; float a,b; cin>>a;
while(n!=0){
    cin>>b;
    if(b<a){count++;}
    n=n-1;a=b;
}
cout<<count<<endl;

}