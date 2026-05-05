#include<simplecpp>
main_program
{
 int i,n,cnt=1;
 float time,time1,record;
 cin>>n;
cin>>time1;
record=time1;

 for(i=0;i<n-1;i++)
 {
    cin>>time;
    if(time<record)
    {
        record=time;
        cnt++;
    }


 }
 cout<<cnt;
}