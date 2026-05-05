#include<iostream>
using namespace std;
/*
void sort(int* p,int k)//Remember that k is the length of the array here, so it would make sense to go only up till k-1
         {
          for(int i = 0; i<k;i++)
             {
             int count = p[i];
             int j = i;
              while(j<k)
                  {
                   if(count<p[j])
                     {
                     count = p[j];
                     j++;
                     }
                  else j++;
                  }
             //Now. we swap p[i] and p[j-1]
             int temp = p[i];
             p[i] = p[j-1];
             p[j-1] = temp;
            }
         }
*/

int main()
{
// Testing the sorting algorithm first

/*
int a, arr[a];
cin>>a;
for(int i=0; i<a; i++)
   {
    int t;
    cin>>t;
    arr[i] = t;
   }
//sort(arr,a);
*/


 int n;
 cin>>n;
//To prevent a segmentation fault declare arr[n] after taking n from the user
int arr[n],count[n],duplicate_count[n];
 for(int i =0; i<n;i++)
    {
     int t;
     cin>>t;
     arr[i] =t;
     count[i] =0;
     duplicate_count[i] = 0;
    }
 for(int i = 0; i<n;i++)
    {
     for(int j = i;j<n;j++)
        {
         if(arr[i] ==arr[j])
           {
           count[i]++;
           duplicate_count[i]++;
           }
         }
     }

// IGNORE THIS  //Now to sort the 'count' array to see what is the maximum
 int maximum = count[0];
 for(int i = 0; i<n;i++)
    {
    maximum = max(maximum,count[i]);
    }
 int j;
 for( j = 0; j<n; j++)
    {
     if(count[j]==maximum)
       {
        break;
       }
     }
 cout<<arr[j]<<" "<<maximum;

}
