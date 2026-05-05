#include<simplecpp>
main_program{
    int n,rec=1;
    float prev,now;
    cin>>n;
    cin>>now;
    prev=now;
    while(n>1){
        cin>>now;
        if(prev>now){
            rec=rec+1;
            prev=now;
            n=n-1;
        }
        else{
            n=n-1;
        }
    }
    cout<<rec<<endl;
}
