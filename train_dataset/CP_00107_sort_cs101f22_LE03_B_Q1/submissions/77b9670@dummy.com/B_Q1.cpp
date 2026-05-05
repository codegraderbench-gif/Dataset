#include<iostream>
using namespace std;

int string_compare(char*first, char*second){
        int i=0;

        while(true){

        
        if(first[i] == 0 && second[i] == 0) return 0;

        if(first[i] == 0) return -1;
        if(second[i] == 0) return +1;
        if( first[i]< second[i]) return -1;
        if( first[i]> second[i]) return +1;
        i++;
        }
        return 0;

}

void insertion_sort(char x[][100],int n, int&no_compare,int&no_swap){
        int i,j;
        for(int i=1; i<n; i++){
            j=i;
            while(j>0 && string_compare(x[j-1],x[j])
                myswap(x[j],x[j-1]);
            j=j-1;

        
        }

    
        
}


int main(){

        int n;
        cin>>n;
        char a[n][100];
        int no_compare=0;
        int no_swap=0;
        cin>>no_compare>>no_swap;
    
        cout<<no_swap<<" "<<no_compare;

}