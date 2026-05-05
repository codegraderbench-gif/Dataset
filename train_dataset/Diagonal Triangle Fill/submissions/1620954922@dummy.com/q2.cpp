#include<simplecpp>
main_program{
int n;
int num=1,num2=1,diff=0,newdiff=2;
cin>>n;
for(int j=0;j<n;j++){
for(int i=0;i<n;i++){
              cout<<(num+diff);
              num=num+diff;
              diff=diff+1;
             }
         cout<<endl;
         n=n-1;
        diff=newdiff;
         num2=num2+newdiff;
         newdiff=newdiff+1;
        num=num2;
      }
}
