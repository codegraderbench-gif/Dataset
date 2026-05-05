#include<simplecpp>

main_program{
 int n,count = 0;
 float record=0,time;
 cin >> n;
 for(int i=1;i<=n;i++)
 {
  cin >> time;
  if(time < record || i==1 )
  {
   record=time;
   count++;
  }
 }
 cout << count << endl;

}
