#include <iostream>
using namespace std;
const int N=11;

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void str_swap(char* a, char *b){
    char * temp;
    while(*temp++=*a++);
    while(*a++=*b++);
    while(*b++=*temp++);
}
void string_sort(char a[][N],int n,int &k,int &l){

    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        
        while (j>0 && string_compare(a[j],a[j-1])==-1) { 
            swap (a[j],a[j-1]);
            j = j - 1;
            k=k+1;
            l=l+1;
            if (string_compare(a[j],a[j-1])!=-1) k=k+1;
        }}
        
    }




int main(){
    int n,k,l;
    k=l=0;
    cin>>n;
    char a[n][N];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    string_sort(a,n,k,l);
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
    cout<<k<<endl;
    cout<<l;    
}