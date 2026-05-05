#include <simplecpp>
main_program {
    int a,b;
    cin>>a>>b;
    int s;
    s=a+b;

    if (s/1000==1||s/1000==3||s/1000==4) {
            cout<<"2159"<<s<<endl;
 }
    else if (s/1000==5||s/1000==7||s/1000==8) {
            cout<<"2576"<<s<<endl;
    }
            else { cout<<"invalid"<<endl;
            }

}