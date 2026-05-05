#include<simplecpp>
main_program{
    int x,y;
    cin>>x>>y;
    int sum = x+y;
    int b = sum/1000;
    if((b==1) || (b==3) || (b==4)){
        cout<<"2159"<<sum<<endl;
    }
    else if((b==5) || (b==7) || (b==8)){
        cout<<"2576"<<sum<<endl;
    }
    else{cout<<"invalid"<<endl;
    }
    }
