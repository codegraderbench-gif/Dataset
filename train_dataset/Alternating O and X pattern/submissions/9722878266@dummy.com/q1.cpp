#include<simplecpp>

int main(){
    int n,i,j;
    cin>>n;
    for (i=0; i<n; i++)
      for(j=n-i;j>0;j--)
           if(j%2==0){
             repeat(i) cout <<" ";
             repeat(j/2) cout<<"OX"<<endl;}
           else{
            repeat(i) cout <<" ";
             repeat(j/2) cout<<"OX";
             cout<<"O"<<endl;}
    

       
        
       

return 0;
}