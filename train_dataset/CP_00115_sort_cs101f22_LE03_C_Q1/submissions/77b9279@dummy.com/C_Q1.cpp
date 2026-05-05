#include<iostream>
#define MAX 13
using namespace std;
void swap( char *first,char *second)
{
 int temp=*first;
*first=*second;
*second=temp;
}
int string_cmp(char first[][MAX],char second[][MAX], int x,int b)
{
int i=0;
           while (true){
                       if (first[x][i] == 0 && second[x+1][i] == 0) return 0;
                       if (first[x][i] == 0) return -1;
                       if (second[x+1][i] == 0) return +1;
                       if (first[x][i] < second[x+1][i]) return -1;
                       if (first[x][i] > second[x+1][i]) return +1;
                       i++;
                       b++;
                       }
                       return 0;
}
void bubble_sort(char string[][MAX], int n,int a,int b)
{
    for (int i = 0; i < n - 1; i++)
    {
        
        for (int j = 0; j < n - i - 1; j++)
        {
            if (string_cmp(string,string,j,b)=-1)
                {swap(&string[j], &string[j + 1]);
                a++;
        }
    }
}
}
int main(){
          int n,a=0,b=0;
          cin>>n;
          char string[n][MAX];
          for (int i=0;i<n;i++){
                               cin.getline(string[i],12);
                               }
         bubble_sort(string,n,a,b);
         for (int i=0;i<n;i++){
                              int x=0;
                              while(string[i][x]!=0)x++;
                              for(j=0;j<=x;j++){cout<<string[i][j];}
                              cout<<endl; 
                              }
          
          cout<<b<<" "<<a;
}
