#include<iostream>
using namespace std;

int string_compare(char *s1, char*s2){
    int i=0;
    while(true){
    
    if(s1[i]==0 && s2[i]==0) return 0;
    if(s1[i]==0) return 1;
    if(s2[i]==0) return -1;
    if(s1[i]<s2[i]) return 1;
    if(s1[i]>s2[i]) return -1;
    i++;
    }
return 0;
}


int main(){
    int n,i=0;
    cin>>n;
    struct strings ( char s1[n])    
    for(int i=0;i<n;i++){
        for(int j=0;j<12;j++){
        cin>>s1[i];
        }
    }
    while(i<n)
    (string_compare(s1[i],s1[i+1]))
    i=i+2;
    
    
    
    
    

}
