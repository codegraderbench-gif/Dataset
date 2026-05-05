#include<simplecpp>
int max(int i,int j){
      if(i>j){
              return i;
              }
      else {
            return j;
            }
}
main_program{
        int n;
        cin>>n;
  int i=1,j=1;
repeat(n){
         repeat(n){
               if( max(i,j)%2==0){
                     cout<<"x";}
               else cout<< "o";
               j++;
         }
         cout<<endl;
         i++;
         j=1;
}
}
