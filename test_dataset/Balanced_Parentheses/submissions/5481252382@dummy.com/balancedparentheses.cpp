#include <simplecpp>
main_program{
    int n;
    cin>>n;
    char R[n];
    for(int i=0;i<n;++i){
        cin>>R[i];
    };
    int r=0,s=0;
    for(int i=0;i<n;++i){
        if(R[i]='('){
            ++r;
        }
    };
    for(int i=0;i<n;++i){
        if(R[i]=')'){
            ++s;
        };
    };
    int N=r-s;
    if(N!=0){
        cout<<"INVALID "<<N<<endl;
    }
    if(N==0){
        cout<<"VALID "<<N<<endl;
    }
}