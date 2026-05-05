#include<iostream>
using namespace std;
int f1=0;
int f2=0;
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
f1++;
return 0;
}
void myswap(char*a,char*b){
    int i=0;
    char temp[12];
    for(int i=0;a[i]!=0;i++){
        temp[i]=a[i];
   }
    temp[i]=a[i];
    int l=0;
    for(int l=0;b[l]!=0;l++){
        a[l]=b[l];
    } 
    a[l]=b[l];
    int k=0;
    for(int k=0;temp[k]!=0;k++){
        b[k]=temp[k];}
    b[k]=temp[k]; 
    f2++;
}

void string_sort(char a[][12],int n){
    int i, j;
    for (i=1;i < n;i++){ // for each element of the array
        j = i;
        while (j > 0 && string_compare(a[j-1],a[j])>=0){
            myswap(a[j-1],a[j])
            j = j - 1;
        }
    }

}
int main(){
    int n;
    cin>>n;
    char a[n][12];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    string_sort(a,n);
     for(int i=0;i<n;i++){
        cout<<a[i];
    }


}