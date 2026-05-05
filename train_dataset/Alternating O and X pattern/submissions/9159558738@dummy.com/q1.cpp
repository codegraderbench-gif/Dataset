#include<simplecpp>
 main_program {
         int n;
         cin>>n;

         while (n%2==0){
                 for (int i=1; i<=n; i++){
                         for (int j=n;j>0;j--){
                                 if (j%2==0) cout<<"o";
                                 else cout<<"x";
                                }cout<<endl;
                                n--;

                 }

 }
 
 while (n%2==1) {
    for (int j=n;j>0;j--){
                         for (int j=n;j>0;j--){
                                 if (j%2==1) cout<<"o";
                                 else cout<<"x";
                                }cout<<endl;
                                n--;
                 }
 }
 
 
 }