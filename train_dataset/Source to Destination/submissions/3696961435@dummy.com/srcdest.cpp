#include<iostream>
int TotalnoOfways(int P,arr[])
{
    
    int*ptr=arr;
    int k=0,s=0;
    int NoOfjumps;
    if(ptr==&arr[N-1]){
         k++;
    }
    NoOfjumps=s+1;
    u=NoOfjumps;
    for(int  u=0;u<s+arr[s];u++){
        while(ptr!=&arr[N-1]){
        ptr=&(arr[NoOfjumps]); 
        
     
    }
    ptr=&arr[s+1];
    k=k+TotalnoOfway(s-1);

}
}

int main(){
    int N;
    cin<<N;
    int Jumps[N];
    
    for(int j=0;j<N;j++)
    {
        cin<<Jumps[j];
    }
    cout<<TotalnoOfways(int N,Jumps[])<<endl;
    





}