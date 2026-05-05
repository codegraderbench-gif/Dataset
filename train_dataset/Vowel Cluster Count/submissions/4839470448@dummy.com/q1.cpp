#include<simplecpp>
main_program{
int n;
string s;
cin>>n;
cin>>s;
int test=0;
int count=0;
for(int i=0;i<n;i++){
if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
{
        test++;
}
        else
        test=0;
if(test==1)
        count++;


}
cout<<count;
}
