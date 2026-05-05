#include<simplecpp>
bool check(int & a){
    for(int e=0, q=0,w=1;q<=5000 ;){
        e=q;
        q=w;
        w=e+q;
        if(a==q || a==0){
            a=e;
            return true;
        }
    }
}
main_program{
    int n;
    cin>>n;
    bool done=false,a1=false,a2=false;
    for(int i=0,t;i<n;i++){
        int a,p=0;
        cin>>a;
        if(i==0){p=a;
            done=check(a);
            if(done){
                t=a;
            }
        }
        if(i==1){
            if(a==(t+p)){
                a1=true;
            }
        }
        if(i==2){
            if(a==(t+2*p)){
                a2=true;
            }
        }
    }
    if(done && a1 && a2){
        cout<<"true";
    }
    else{
        cout<<"false";
        }
}