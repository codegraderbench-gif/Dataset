#include<simplecpp>
main_program{
int n;
cin>>n;
char x,prevx;
cin>>prevx;
cin>>x;
int a;
if((x=='a' || x=='e' || x=='i' || x=='o' || x=='u')&&(prevx=='a' || prevx=='e' || prevx=='i' || prevx=='o' || prevx=='u'))
   a=1;
else a=0;
repeat(n-2){
    cin>>x;
    if (x=='a' || x=='e' || x=='i' || x=='o' || x=='u'){
        if (prevx =='a' || prevx=='e'|| prevx=='i' || prevx=='o' || prevx=='u') continue;
    else a=a+1;        
    }
    prevx=x;
}
cout<<a;}