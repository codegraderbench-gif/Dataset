  #include<iostream>
  using namespace std;

  int main(){
      int n,k=3;
      cin>>n;
      if(n%2==0){
        cout<<2<<endl;
        while(n%2==0){
                n/2;
        }
     }
     while(k<=n){
        if(n%k==0){
        cout<<k<<endl;
        while(n%k==0){
            n/=k;
        }
      }
      else{ 
      k+=2;
      }
     }
    }  
             
