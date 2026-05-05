#include<simplecpp>
main_program{
    int n1,n2,d1,d2,o1,o2;
    cin>>n1>>d1>>o1>>n2>>d2>>o2;
    bool k=false,l=false,m=false;
    if((n1==1)&&(n2==1)){
        k=true;
    }
    if((d1==1)||(d2==1)){
        l=true;
    }
    if((o1==1)||(o2==1)){
        m=true;
    }
    if(k && l && m){
        cout<<"compatible"<<endl;
        
    }
    else{
        cout<<"not compatible"<<endl;
    }
}