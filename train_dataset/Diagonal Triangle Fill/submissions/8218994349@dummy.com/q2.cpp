#include<simplecpp>
void printNum(int a)
{
 if(a<10)
         cout << "0" << a << " ";
 else cout << a << " ";

}



main_program{
int n;
cin >> n;
int numI,numJ;
for(int i=1;i<=n;i++)
{
 numJ=(i*i+i)/2;
 numI=i;
 for(int j=1;j<=n-i+1;j++){
         printNum(numJ);
         numJ+=numI;
         numI++;
 }
 cout<<endl;

}
}
