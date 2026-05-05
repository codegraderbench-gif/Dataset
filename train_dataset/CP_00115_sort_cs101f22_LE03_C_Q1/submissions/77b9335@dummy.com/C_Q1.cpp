#include <iostream>
using namespace std;
#define MAX 12
void swap(char a[], char b[]){
    char temp[MAX];
    for(int i =0; i<11;i++){
        temp[i]=a[i];
    }
    for(int i =0; i<11;i++){
        a[i]=b[i];
    }    
    for(int i =0; i<11;i++){
        b[i]=temp[i];
    }

}
int string_compare(char a[], char b[]){
    for(int i=0; i<11;i ++){
        if(int(a[i])>int(b[i])){
            return -1;
            break;
        }else if(int(b[i])>int(a[i])){
            return 1;
            break;
        }
        continue;
    }
    return 0;
}
void bsort(char a[][MAX], int n, int &cmp, int &swp)
{
    for (int i = 0; i < n ; i++){
        for (int j = 0; j < n - i - 1; j++){
            cmp++;
            if(string_compare(a[j], a[j+1])==1){
                swap(a[j],a[j+1]);
                swp++;
            }else if(string_compare(a[j], a[j+1])==-1){
                continue;
            }
        }
    }
}

int main(){
    int n;
    cin>>n;
    int cmp,swp;
    cmp=swp=0;
    char a[n][MAX];
    for(int i=0;i<n;i++){
        cin.getline(a[i],11); //cout<<i<<endl<<endl;
    }
    bsort(a,n,cmp,swp);
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
    cout<<cmp<<" "<<swp;
}   