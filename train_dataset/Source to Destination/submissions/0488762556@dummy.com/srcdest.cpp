#include<iostream>
#include<vector>
using namespace std;
void ways(int jumps[],int n,int pos,int *count){
    if(pos==n-1)
    {
        (*count)++;
    }
    if(pos<n){
        for(int k=1;k<=jumps[pos];k++)
        {
            if((pos+k)<n)
            {
                ways(jumps,n,pos+k,count);
            }
        }
    }
}
int main(){
    int n;
    cin>>n;
    int jumps[n];
    //maximum jumps from ith position
    for(int i=0;i<n;i++){
        cin>>jumps[i];
    }
    int count=0;
    ways(jumps,n,0,&count);
    cout<<count;
    
}