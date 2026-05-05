#include<simplecpp>
main_program{ 
    int an,ad,ao;
    cin>>an>>ad>>ao;
    int bn,bd,bo;
    cin>>bn>>bd>>bo;
    if(an==0 || bn==0){
        cout<<"not compatible"<<endl;
    }
    else if(an==1 && bn==1){
        if((ad==1 || bd==1) && (ao==1 || bo==1)){
            cout<<"compatible"<<endl;
        }
        else if((ad==0 && bd==0) || (ao==0 && bo==0)){
            cout<<"not compatible"<<endl;
        }
    }
}