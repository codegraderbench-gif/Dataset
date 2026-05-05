#include<simplecpp>
bool win(char c1, char c2){
    bool ow = true;
    if((c2=='r'&&c1=='s')||(c2=='s'&&c1=='p')||c2=='p'&&c1=='r'){
        ow=false;
    }
    return ow;
}
main_program{
    char c1,c2;
    cin>>c1>>c2;
    cout<<endl;
    bool ow = win(c1, c2);
    if(c1==c2){
        cout<<"T";
    }
    else if(ow){
        cout<<"1";
    }
    else{
        cout<<"2";
    }
}