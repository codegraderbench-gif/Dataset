#include<iostream>
using namespace std;
int ways=0;
int calcways(int n, int jumps[]);
int n;
int main(){
    
    cin>>n;
    int jumps[n];
    cin>>jumps[n];
    for(int i=0;i<n;i++){
        int inp;
        cin>>inp;
        jumps[i]=inp;
    }
    
    cout<<calcways(n, jumps)-1;
  
    

    
}

int calcways(int m, int jumps[]){
    if (m==0){
        return ways;
    }
    for(int i=0;i<m;i++){
        if(m-1-(jumps[i])>=0){
            ways++;
            ways=ways+calcways(i+1, jumps);

        }
    }
    
        
    

}