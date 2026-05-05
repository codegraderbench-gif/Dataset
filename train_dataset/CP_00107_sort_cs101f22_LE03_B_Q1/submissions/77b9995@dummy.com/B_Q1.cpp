#include <iostream>
using namespace std;
int string_compare (char arr1[], char arr2[]){
int i = 0;
while (true){
if (arr1[i] == 0 && arr2[i] == 0) return 0;
if (arr1[i] == 0) return +1;
if (arr2[i] == 0) return -1;
if (arr1[i] < arr2[i]) return +1;
if (arr1[i] > arr2[i]) return -1;
i++;
}
return 0;
}
void swap(char arr1[],char arr2[]){
	char temp[12];
	for(int i=0;i<12;i++){
		temp[i]=arr1[i];
	}
	for(int i=0;i<12;i++){
                arr1[i]='\0';
        }
	for(int i=0;i<12;i++){
                arr1[i]=arr2[i];
        }
	for(int i=0;i<12;i++){
                arr2[i]='\0';
        }
	for(int i=0;i<12;i++){
                arr2[i]=temp[i];
        }
}
void string_sort(char arr[][12],int n,int &a,int &b){
	int i, j;
	int l=0;
	a=0;b=0;
	bool flag;
    	for (i=1;i < n;i++){
       		 j = i;
		 flag=false;
		 l=string_compare(arr[j-1],arr[j]);
		 b++;
       		 while (j > 0 && l==-1) {
           		 swap (arr[j],arr[j-1]);
           		 j = j - 1;
			 l=string_compare(arr[j-1],arr[j]);
			 a++;
			if(j>0) b++;
			 flag=true;
       	 	}
		
	if(flag=false) break;
	}
}
int main(){
	int n;
	cin>>n;
	char arr[n][12];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	int a=0;
	int b=0;
	string_sort(arr,n,a,b);
	for(int i=n-1;i>=0;i--){
		cout<<arr[i]<<endl;
	}
	cout<<b<<endl;
	cout<<a<<endl;
}

