#include<simplecpp>
main_program{
    char p1,p2;
    cin>>p1>>p2;
    if (p1==p2){
        cout<<"T"<<endl;
    }
    else if(p1=='p'&&p2=='r'){
        cout<<"1"<<endl;
    }
    else if(p1=='r'&&p2=='s'){
        cout<<"1"<<endl;
    }
    else if(p1=='s'&&p2=='p'){
        cout<<"1"<<endl;
    }
    else{
        cout<<"2"<<endl;
    }
}