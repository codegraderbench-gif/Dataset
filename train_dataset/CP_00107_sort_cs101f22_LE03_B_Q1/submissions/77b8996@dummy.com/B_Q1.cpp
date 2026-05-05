#include<iostream>
using namespace std;

#define MAX 100

int x=0,y=0;

void input_arr(int n, char A[][MAX]){
    for(int i = 0;i<n;i++) cin>>A[i];
}

void print_arr(int n, char A[][MAX]){
    for(int i = 0;i<n;i++) cout<<A[n-i-1]<<endl;
}

int len_string(char*A){
    int l = 0;
    while(A[l]!=0) l++;
    return l;
}

void myswap(char A[], char B[]){
    int m = len_string(A);
    int n = len_string(B);
    char temp[MAX];
    for(int i = 0;i<=m;i++){
        temp[i] = A[i];
    }
    for(int i = 0;i<=n;i++){
        A[i]=B[i];
    }
    for(int i = 0;i<=m;i++){
        B[i] = temp[i];
    }
    
}

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] > second[i]) return -1;
if (first[i] < second[i]) return 1;
i++;
}
return 0;
}

void string_sort(int n, char A[][MAX]){
    int i, j;
    for(i = 1;i<n;i++){
        j=i;
        while(j>0){
            x++;
            if(string_compare(A[j-1],A[j])==-1){
                myswap(A[j-1],A[j]);
                y++;
                j--;
            }
            else break;
        }
    }
}

int main(){
    int n;
    cin>>n;
    char A[MAX][MAX];
    input_arr(n,A);
    string_sort(n,A);
    print_arr(n,A);
    cout<<x<<endl<<y;
}