#include<iostream>
using namespace std;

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

void string_copy (char dest[] , char source[] ) {
	int i;
	for(i=0; source[i] != 0 ;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

void string_swap(char a[][12] , int n1 , int n2 ){
    char temp[12];
    string_copy( temp , a[n2]);
    string_copy( a[n2] , a[n1] );
    string_copy( a[n1] , temp );
}


void string_sort(char a[][12], int n ){
    int p=0 , q=0;
    
    for(int i=0 ; i<n-1 ; i++){
        for(int j=0 ; j<n-1-i ; j++){
            p++;
            if( string_compare( a[j] , a[j+1] )==1 ) {
                
                string_swap( a , j , j+1);
                q++;
            }
        }
       
    }
    for(int i=0 ; i<n ; i++){
        cout<<a[i]<<endl;
    }
    cout<<p<<endl;
    cout<<q<<endl;
}

int main(){
    int n;
    cin>>n;
    char arr[n][12];
    for(int i=0 ; i< n ; i++){
        cin>>arr[i];
    }
    string_sort( arr , n); //to sort in rev order and print
    
}
