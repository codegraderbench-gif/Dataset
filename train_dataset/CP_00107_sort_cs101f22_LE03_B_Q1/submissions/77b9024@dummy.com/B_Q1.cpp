#include<iostream>
#include<cstring>
using namespace std;
#define Max 12

int string_compare (char *a, char * b){
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return -1;
if (b[i] == 0) return +1;
if (a[i] < b[i]) return -1;
if (a[i] > b[i]) return +1;
i++;
}
return 0;
}
void insertion_sort (char A[][Max], int n, int &p,int &q) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;p=p+j;
        while (j > 0 && string_compare(A[j-1],A[j])==-1) {
        char* temp;
            for(int k=0;k<12;k++){temp[k] =A[j][k];}
            for(int k=0;k<12;k++){A[j][k]=A[j-1][k];}
            for(int k=0;k<12;k++){A[j-1][k]= temp[k];}
                
            q++;
            j=j-1;
        }
    }
}

int main(){
    int n,p=0,q=0;
    cin>>n;
    char a[n][12];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    insertion_sort(a,n,p,q);
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
    cout<<p<<endl<<q;
}