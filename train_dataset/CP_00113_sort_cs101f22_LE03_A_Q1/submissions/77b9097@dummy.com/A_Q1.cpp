#include<iostream>
using namespace std;
void cpy(char*a,char*b){
    int i;
    for(i=0;b[i]!=0;i++){
        a[i]=b[i];
    }
    a[i]=0;
}
int string_compare (char *first, char * second){
    int i = 0;
    while (true){
        if (first[i] == 0 && second[i] == 0) return 0;
        if (first[i] == 0) return 1;
        if (second[i] == 0) return -1;
        if (first[i] < second[i]) return 1;
        if (first[i] > second[i]) return -1;
        i++;
    }
    return 0;
}

void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
    int cB1, cB2, cA;
    cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
    while (cB1 < n1 && cB2 < n2){
        // copy an element from B1 to A as B1 has the smaller element
        if (string_compare(B1[cB1],B2[cB2])==1) cpy(A[cA++],B1[cB1++]);
        // copy an element from B2 to A as B2 has the smaller element
        else if (string_compare(B1[cB1],B2[cB2])==-1) cpy(A[cA++],B2[cB2++]);
        // both have equal-valued elements, copy from both to A
        else { cpy(A[cA++],B1[cB1++]); cpy(A[cA++],B2[cB2++]);}
    }
    // at most one of the following two while loops will be entered (why?)
    // copy the remaining elements from  either B1 or B2 to A
    while(cB1 < n1) cpy(A[cA++],B1[cB1++]);
    while(cB2 < n2) cpy(A[cA++],B2[cB2++]);

}

void string_sort(char a[][12],int n){
    if(n==1)return ;
    char x1[n/2][12],x2[n-n/2][12];
    for(int i=0;i<n/2;i++){
        cpy(x1[i],a[i]);        
    }
    for(int i=0;i<n-n/2;i++){
        cpy(x2[i],a[n/2+i]);
    }

    string_sort(x1,n/2);string_sort(x2,n-n/2);
    merge(a,x1,x2,n/2,n-n/2);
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
        cout<<a[i]<<endl;
    }
}