#include<iostream>
using namespace std;
#define MAX 30 // Just defining it as my swap function may lead to more elements than 12(i.e. after the NULL character) (due to redundancies)
// Actually, just realized it can't but whatever
void get_input_character_string(char A[][MAX], int n)
                               {
                               for(int i =0;i<n;i++)
                                  {
                                  cin>>A[i];
                                  }
                               }
void string_swap(char* a, char* b)
                {
                 int i =0;
                 while(true)
                      {
                       if(a[i]!=0 &&b[i]!=0)
                         {
                          char temp = a[i];
                          a[i] = b[i];
                          b[i] = temp;
                          i++;
                         }
                       else break;
                      }
                 if(a[i] ==0 && b[i]==0)
                   {
                    a[i] =0;
                    b[i] =0;
                   }
                 else if(a[i] ==0)
                        {
                         a[i] = b[i];
                         b[i] = 0;
                         i++;
                         while(b[i] !=0)
                              {
                               a[i] = b[i];
                               i++;
                              }
                         a[i] =0;
                         }
                 else if(b[i] ==0)
                        {
                         b[i] = a[i];
                         a[i] = 0;
                         i++;
                         while(a[i] !=0)
                              {
                               b[i] = a[i];
                               i++;
                               }
                        b[i] =0;
                        }
                }
int string_compare(char* First, char* Second)
                   {
                   int i = 0;
                   while(true)
                        {
                         if(First[i] ==0 && Second[i] ==0) return 0;
                         if(First[i] == 0) return 1;
                         if(Second[i] ==0) return -1;
                         if(First[i] < Second[i] ) return 1;
                         if(First[i] > Second[i]) return -1;
                         i++;
                         }
                   }
void string_sort(char A[][MAX], int n)
                {
                 int i, j;
                 int string_compare_counter =0, string_swap_counter =0;
                 for(int i = 1; i<n; i++)
                    {
                    j = i;
                    while ( j>0)
                           {
                            if(string_compare(A[j-1],A[j])>=0)
                              {
                               string_compare_counter++;
                               break;
                              }
                            else
                              {
                              string_compare_counter++;
                               string_swap(A[j-1],A[j]);
                               string_swap_counter ++;
                               j--;
                              }
                            }
                     }
                 // Now to print it in reverse order
                 for(int i = n-1; i>=0;i--)
                    {
                    cout<<A[i]<<endl;
                    }
                 cout<<string_compare_counter<<endl<<string_swap_counter;
                }
int main()
{
/* Just testing the swap function out
char a[20],b[20];
cin>>a>>b;
string_swap(a,b);
cout<<endl<<a<<endl<<b;
*/
int n;
cin>>n;
char A[MAX][MAX];
get_input_character_string(A,n);
string_sort(A,n);

}
