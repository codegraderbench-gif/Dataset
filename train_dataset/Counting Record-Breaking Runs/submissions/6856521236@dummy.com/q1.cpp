#include<simplecpp>
   main_program{
    int n,count=0;
    float t1=16,t2,min_t;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>t2;
        if(t2<t1){
         min_t=t2;
         t1=t2;
         count++;

        }
    } 
   cout<<count<<endl;
   }