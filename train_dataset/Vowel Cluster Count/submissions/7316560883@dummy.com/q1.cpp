#include<simplecpp>
main_program {
int n, count=0, i=0;
cin>>n;
char c, prev='b';
while (i<n) {cin>>c;
         if (!(prev=='a' || prev=='e' || prev=='i' ||prev=='o' ||prev=='u'))
         {if (c=='a' || c=='e' || c=='i' ||c=='o' ||c=='u') count++;}
prev=c;
i++;}
cout <<count;
}