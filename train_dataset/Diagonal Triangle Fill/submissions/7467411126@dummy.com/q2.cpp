#include<simplecpp>
void print(int k){
        if(k<10){
                cout<<0<<k<<" ";
        }
        else{ cout<<k<<" ";}
}


main_program{
   int n;
   cin>>n;
   int i, j;

   j = 1;
   i = j;
   int s = 1;
   int a = s;
   while(j<=n){

         while(i<=n){

           print(a);
           a = a + i;
           i++;
   }
   cout<<endl;
   j++;
   s = s+j;
   a = s;
   i = j;
   }
}
