#include<simplecpp>
main_program{
    int n,temp=1,ocount=0,ccount=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        char c;
        cin>>c;
        if(c=='('){ocount++;}
        else{ccount++;}
        if(i<n&&ocount-ccount<0){
            temp=0;
            }
        
    }
    if(temp==0){cout<<"INVALID "<<ocount-ccount;}
    else{
        if(ocount!=ccount){cout<<"INVALID "<<ocount-ccount;}
        else{cout<<"VALID "<<0;}
    }
}