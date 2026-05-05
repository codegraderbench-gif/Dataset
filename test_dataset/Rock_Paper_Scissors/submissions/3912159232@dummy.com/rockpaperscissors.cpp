#include<simplecpp>

main_program{
    char p1,p2;
    cin>>p1>>p2;
    if(p1==p2){
        cout<<"T";
        p1='a';
    }
    if(p1=='r'){
        cout<<(p2=='s'? "1":"2");
    }
    if(p1=='p'){
        cout<<(p2=='r'? "1":"2");
    }
    if(p1=='s'){
        cout<<(p2=='p'?"1":"2");
    }
}