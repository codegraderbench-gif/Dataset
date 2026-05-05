#include<simplecpp>
int f(int n){
    int a1=0;int a2=1;int temp;
    for(int i=0;i<n;++i){
    temp=a1;
    a1=a2;a2+=temp;
    }
    return temp;
}
int main(){
    int M,a;
    cin >> M;
    bool valid=true;
    bool fib=true;
    for(int i=0;i<M;++i){
        cin >> a;
        if(valid){  
            for(int k=1;k<200;++k){
                if(f(k)==a){
                    valid=true;
                    break;
                    }
                else{
                    valid=false;
                }
            }
        }
        else{fib=false;break;}
    }
    if(fib){ cout << "true";}
    else{ cout << "false";}
}
    