#include<iostream>
using namespace std;
int path(int j[],int n,int d,int w=0,int idx=0){
    if(d==0) return (w+1);
    for(int i=idx;i<n;i++)
    { for(int p=i+1;p<=i+j[i];p++)
        { if((idx+p)<=(n-1))
            {int s=d-p;
            int id=idx+p;
            w=path(j,n,s,w,id);
        }
    }

}
return w;
}
int main(){
    int n;
    cin>>n;
    int jump[10];
    for(int i=0;i<n;i++)
    {
        cin>>jump[i];
    }
    int ways=path(jump,n,n-1);
    cout<<ways;
}