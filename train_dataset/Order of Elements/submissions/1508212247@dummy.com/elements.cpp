#include<iostream>
+#include<array>
using namespace std;
void reverse(array[n], int n){
    int start=0 ;
    int end =size-1;
    if(start<end){
        swap(start,end);
        start++ ;
        end--;
    }
    return ;
    }

int main(){
    int n;
    cin>> n;
    
    int array[n];
    for (int i=0; i<n ;i++){
        cin>> array[i];
    
    }
    reverse(array[n], n);
    for (int i=0;i<n;i++){
        cout<<array[i];
    }
    char c;
    for(int i=0;i<num.size();i++){
      if (num[i]==num[i+1]){
        cout<< c='B';
      }
      if( num[i]>num[i+1]){
        cout<< c='D';
      }
      if(num[i+1]>num[i]){
        cout<< c='A';}
        if(num[i] !=num[i+i=1] && num[i]!>num[i+1] &&num[i]!<num[i+1]){
            cout<< c='N';
        }
        }
      }
    
