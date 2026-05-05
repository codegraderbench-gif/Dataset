#include <iostream>
#include <climits>

using namespace std;
int string_compare(char *first,char *second,int n){
int i = 0;
char fi =*first;
char se=*second;
//cout<<fi<<se;
while (true){
if (fi == 0 && se == 0) return 0;
if (fi == 0) return -1;
if (se == 0) return +1;
if (fi< se) return -1; //cout<<"Prob";}
if (fi > se) return +1;
i++;
}
return 0;
}

void string_reverse(char* A){
int L = 0;
while (A[L] != '\0') L++;
int n = L;
//cout<<"0"<<A[0];
//cout<<A[1]<<"1";

//for(int i=0;i<n;i++) rev_s[n-1-i] = s[i];
int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
        	char temp;
            if (A[j] > A[j + 1])

                temp=A[j];
            	A[j]=A[j + 1];
            	A[j+1]=temp;
            	//cout<<A[j]<<A[j+1]<<temp<<endl;
            	            //	cout<<A[j]<<endl;
        }
    } 
//rev_s[n] = 0; // what will happen if you did not include this statement?
}




int main(){
	int n;
cin>>n;
char A[11][15];
char B[11][15];

//input from user
cin.getline(A[0],11);
for(int i=0;i<n;i++){
//cout<<i+1;
cin.getline(A[i],11);
}
int ctr=0;
for (int i=0;i<n-1;i++){ // j bhi ghusa denge 
char *first=A[i];
char *second=A[i+1];
//cout << *first << *second;
cout<<string_compare(first,second,n);
ctr=ctr+ctr+1;
}
//for(int i=0;i<n;i++){
//cout<<A[i]<<endl;
//}

//for (int i=0;i<n;i++){ // j bhi ghusa denge 
//char *first=A[i];
//cout << *first << *second;
//string_reverse(first);




//printing output
for(int i=0;i<n;i++){
cout<<endl<<A[i]<<endl;
}
cout<<"number of comparison"<<ctr;

}