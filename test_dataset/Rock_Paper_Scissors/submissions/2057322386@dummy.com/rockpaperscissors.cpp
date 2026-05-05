#include <simplecpp>

int main(){
    char p1,p2;
    cin>>p1;cin>>p2;
    if(((p1=='r')&&(p2=='p'))||((p1=='s')&&(p2=='r'))||((p1=='p')&&p2=='s')){
        cout<<"2"<<endl;
    }else if(((p1=='s')&&(p2=='p'))||((p1=='p')&&(p2=='r'))||((p1=='r')&&p2=='s')){
        cout<<"1"<<endl;
    }else if(p1==p2){
        cout<<"T"<<endl;
    }
}