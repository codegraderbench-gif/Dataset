#include<simplecpp>
main_program{
        char gender, prog;
        int yr;
        cin >> gender >> prog;
        cin >> yr;
        if(gender=='F'){
                if(prog=='B'){
                        if(yr==1||yr==2||yr==3||yr==4){cout<<"H1";}
                else if(prog=='M'){
                        if(yr==1||yr==2||yr==3) cout<<"H2";
                }
                }
        }
        if(gender=='M'){
                if(prog=='B'){
                        if(yr==1||yr==2) cout << "H3";
                        if(yr==3||yr==4) cout << "H4";}
                else if(prog=='M'){
                        if(yr==1||yr==2||yr==3) cout<<"H5";
                }
        }
        }
