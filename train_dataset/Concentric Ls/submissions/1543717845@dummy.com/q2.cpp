#include<simplecpp>
main_program{
 int n;
 cin>>n;
 for(int i=1;i<=n;i++) {
   int a=1;
   if(i%2==0) {repeat(i){
        cout<<'x';
    }
   }
   else {repeat(i){
      cout<<'o';
    }
   a=-1;
   };
   repeat(n-i){
    if(a==1) cout<<'o';
    if(a==-1) cout<<'x';
    a=-a;
   };
  cout<<endl;
 }
}