#include<iostream>
using namespace std;
int string_compare(char **c,int n){
for(int i=0;i<n;i++)if(c[i][1]>c[i][1])return 1;
		else if(c[i][1]>c[i][1])return -1;
		else  return 0; 
}
void string_sort(char**c,int n,int&m){
{
    int i, j;

    for (i=1;i < n;i++)
    {
        j = i;

        while (j > 0 && c[j-1][1] >c[j][1])
        {
            swap (*c[j],*c[j-1]);
            j = j - 1;
		m++;
        }
    }
}


}
int main(){
int n,m;
m=0;
cin>>n;
char c[11][11];
for(int i=0;i<n;i++){cin>>*c;}
for(int i=0;i<n;i++){for(int j=0;j!=0;j++){cout<<c[i][j];}}
cout<<n;
cout<<m;
}
