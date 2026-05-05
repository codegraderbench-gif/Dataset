# include<simplecpp>
main_program{
int a, b, c, s,n;
cin >> n;
 s=0, a=n, b=n, c=0;
while(a!=0){
c=a%10;
s=s*10+c;
a=a/10;
}
if(b==s)
cout << "1";

else
cout << "0";

}
