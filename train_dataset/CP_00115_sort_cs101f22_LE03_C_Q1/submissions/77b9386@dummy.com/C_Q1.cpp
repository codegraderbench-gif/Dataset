#include<simplecpp>

int string_length (char*n)
{
int s = 0 ;
while (n[s] ! = '\0') s++ ;
return s;
}
 void bubble_sort(float*s, int n)
{
int i, j ; 
for (i=0;i<n-1;i++)
      {
for ( j=0; j<n-i-1; j++)
              {
if (s[j] > s[j+1])
swap(&s[j], &s[j+1]);
              }
      }
}
main_program
{
   float s[100];
int i,n;
cout << endl << " enter the number of numbers " ; cin >> n;
for (i=0; i<n; i++)
{
   cout<<endl<< "enter the next number"  ;
 cin>>s[i];
}
cout<<endl<<"the unsorted array is"<<endl;
for (i=0; i<n; i++)
{
   cout << s[i] << " " ;
}
bubble_sort(s,n);
cout << endl << "the sorted array is" << endl;
for (i=0; i < n; i++)
 {
   cout << s[i] << " ";
 }
