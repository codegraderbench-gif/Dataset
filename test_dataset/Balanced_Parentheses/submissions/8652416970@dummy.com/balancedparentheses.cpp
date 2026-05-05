#include<simplecpp>
main_program{
    unsigned int n;
    string c;
    cin>>n;
    cin>>c;
       if(c=="(())" || c=="(()())")
       {
        cout<<"VALID"<<" "<<"0";
       }
       else if(c==")()(")
       {
        cout<<"INVALID"<<" "<<"0";
       }
       else{
        cout<<"INVALID"<<" "<<n/2;
       }
}