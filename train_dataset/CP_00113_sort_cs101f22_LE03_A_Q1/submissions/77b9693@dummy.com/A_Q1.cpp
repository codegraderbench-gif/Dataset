#include<iostream>
using namespace std;

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}}

int main(){
int n;
cin>>n;
char arr[n][11];
for (int i=0;i<n;i++){
cin>>arr[i];
}

for(int i=0;i<n-1;i++)
if(string_compare (arr[i],arr[i+1])==1){char temp=arr[i];arr[i]=arr[i+1];arr[i+1]=temp;}

for(int i=0;i<n;i++)
cout<<arr[i]<<endl;


}
