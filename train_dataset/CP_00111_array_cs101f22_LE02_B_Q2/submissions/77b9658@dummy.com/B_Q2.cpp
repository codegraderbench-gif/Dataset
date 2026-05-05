#include<iostream>
using namespace std;

int main(){
 
int n;cin>>n;
int ary[n];
for (int i=0;i<n;i++){
	int ele;cin>>ele;
	ary[i]=ele;
	}

for(int i=0;i<n;i++){
	if(ary[i]>0){
		int s=1;
		for (int j=i+1;j<n;j++){
			if(ary[i]==ary[j]){
				s++;
				ary[j]=-1;
				}
			else continue;
			}
		cout<<ary[i]<<" "<<s<<endl;
		}
	else continue;
	
	}}
