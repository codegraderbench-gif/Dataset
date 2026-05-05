#include<iostream>
#define max 100
using namespace std;
int count=0;
void swap(char*&a,char*&b){

char t[max];
int i=0;

while(a[i]!='\0'){
t[i]=a[i];i++;}
t[i]='\0';

i=0;

while(b[i]!='\0'){
a[i]=b[i];i++;}
a[i]='\0';

i=0;

while(t[i]!='\0'){
b[i]=t[i];i++;}
b[i]='\0';

}




int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void insertion_sort (char a[][max], int n) {
    int i, j;
    for (i=1;i < n;i++){ 
        j = i;
        int num=string_compare(a[j],a[j-1]);
        while (j > 0 && (num==-1)) {
            count++; 
            swap (a[j],a[j-1]);
            j = j - 1;
        }
    }
}

int main(){
int n;
cin>>n;
char arr[n][max];
for(int i=0;i<n;i++){
cin>>arr[i];
}
insertion_sort(arr,n);
for(int i=n;i>0;i--){
cout<<arr[i]<<endl;}
cout<<count;
}
