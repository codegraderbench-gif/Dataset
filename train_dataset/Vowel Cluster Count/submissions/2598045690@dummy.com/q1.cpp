#include<simplecpp>
main_program
{
   int n,flag=0,poll=0,count=0;
   char ch;

   cin >> n;

   repeat(n)
   {
     cin >> ch;

     if((ch=='a')||(ch=='o')||(ch=='i')||(ch=='e')||(ch=='u'))
     {
        flag++;
        poll=flag;
     }
     else
        flag=0;

     if(flag<poll)
     {
        count++;
        poll=0;
     }

   }

   if(flag==0)
     cout << count << endl;
   else
     cout << count + 1 << endl;
}
