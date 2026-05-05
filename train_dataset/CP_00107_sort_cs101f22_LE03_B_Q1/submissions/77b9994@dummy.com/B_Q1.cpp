#include<cstring>
#include<cmath>
#include<iostream>
using namespace std;

int string_compare(char a[],char b[])
{
int i=0;
while(true){
if(a[i]<b[i])return 1;
if(a[i]>b[i])return -1;
if(a[i]==b[i])return 0;
if(a[i]==0)return 1;
if(b[i]==0)return -1;
i++;

}
return 0;
}

//void swapc(char a[],char b[])
//{
//char temp[100];
//for(int i=0;i<15;i++)
//{
//temp[i]=a[i];
//a[i]=b[i];
//b[i]=temp[i];
//}
//}




int string_sort(char a[][12],int n)
{
int m=0,c=0;
	
	
	int i,j;
	for (i=1;i < n;i++){ 
        j = i;
        int b=string_compare(a[j-1],a[j]);
        if(b!=20){c++;}
        while (j > 0 && b==1) { 
	             swap (a[j],a[j-1]);
            j = j - 1;
        }
    }

	
	
	
	
	return c;
	
}


int main()
{
int n;cin>>n;
char A[n][12];
for(int i=0;i<n;i++){
cin>>A[i];
}
int c=string_sort(A,n);
	for(int i=0;i<n;i++){
	cout<<A[i]<<endl;
}
cout<<endl<<c;
}
