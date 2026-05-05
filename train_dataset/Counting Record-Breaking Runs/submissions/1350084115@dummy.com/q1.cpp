#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int r=1,record=1;
    float prevm;
   cin>>prevm;
    while(r<=n){
    
    float nextm;
    cin>>nextm;
    if(nextm<prevm){
    record=record+1;
    }
    
    prevm=nextm;
    r=r+1;
}
cout<<record;
}