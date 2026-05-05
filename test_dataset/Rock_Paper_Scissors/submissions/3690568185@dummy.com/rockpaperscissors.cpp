#include<simplecpp>
main_program{
    char a,b;
    cin>>a>>b;
    if((a=='r'&&b=='p')||(a=='s'&&b=='r')||(a=='p'&&b=='s')){
        cout<<"2";
    }
    else if(a==b){
        cout<<"T";
    }
    else{
        cout<<"1";
    }
}