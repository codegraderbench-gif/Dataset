#include<simplecpp>
int fibonacci(int n){
    int n0=0,n1=1;
    for(int i=0;i<n-1;i++){
        (i%2==0)?n0+=n1:n1+=n0;
    }
    return (n%2==0)?n0:n1;
}
int main(){
    int n,m=0;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        while(m<20){
            if(fibonacci(m)==x){
                m++;
                break;    
            }
            m++;
        }
        
    }
    (m==20)?cout<<"false":cout<<"true";
}