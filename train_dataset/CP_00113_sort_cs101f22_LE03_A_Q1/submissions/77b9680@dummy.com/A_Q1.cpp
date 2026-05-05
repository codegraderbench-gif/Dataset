#include<iostream>
using namespace std;

void swap(string A[15],int i,int j){
	string temp=A[i];
	A[i]=A[j];
	A[j]=temp;
}
int string_compare(string q,string w){
int i=0;
while (true){
if (q[i] == 0 && w[i] == 0) return 0;
if (q[i] == 0) return -1;
if (w[i] == 0) return +1;
if (q[i] < w[i]) return -1;
if (q[i] > w[i]) return +1;
i++;
}
}

void string_sort(string A[15],int n){
	for (int i = 0; i < n; i++)
	{
		for (int j = i+1; j < n; j++)
		{
			string q=A[i],w=A[j];
			if(string_compare(q,w)==+1) swap(A,i,j);
		}
	}
	for (int i = 0; i < n; i++)
	{
		cout<<A[i]<<endl;
	}
}

int main(){
int n;
cin>>n;
string A[15];
for(int i=0;i<n;i++){
    cin>>A[i];
}
string_sort(A,n);
return 0;
}
