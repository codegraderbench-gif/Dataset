#include<simplecpp>

main_program{
    char c,d;
    int n;
    cin>>c;
    if(c=='F'){
        cin>>d;
        if(d=='B') cout<<"H1";
        else if (d=='M') cout<<"H2"; 
    }
    else if(c=='M'){
        cin>>d;
        if(d=='B'){
            cin>>n;
            if((n==1)||(n==2)) cout<<"H3";
            else if((n==3)||(n==4)) cout<<"H4";
        }
        else if(d=='M') cout<<"H5";
    }
}