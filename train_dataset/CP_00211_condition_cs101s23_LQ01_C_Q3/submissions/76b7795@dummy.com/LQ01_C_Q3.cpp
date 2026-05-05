#include <simplecpp>

main_program{
 int n;
 cin>>n;

if(n<0){
     if(n%2==0){
          int k;
          k=n/2;
          cout<<k<<endl;
     }
    else cout<<n*n<<endl;
 }

if(n>0){
    if(n%2==0){
         float x;
	 x=n/(3.0);
	 cout<<x<<endl;
    }
    else cout<<n*n*n<<endl;
}

if(n==0) cout<<"00"<<endl;

}

         	 




