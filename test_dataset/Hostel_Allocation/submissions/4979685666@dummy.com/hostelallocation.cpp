#include<simplecpp>
main_program{
        char gender,programme;
        int year;
        cin>>gender>>programme>>year;
        if(gender=='F'){
                if(programme=='B')
                        cout<<"H1"<<endl;
                if(programme=='M')
                        cout<<"H2"<<endl;
        }
        if(gender=='M'){
                if(programme=='B'&&(year==1||year==2)){
                        cout<<"H3"<<endl;}
                if(programme=='B'&&(year==3||year==4)){
                        cout<<"H4"<<endl;}
                if(programme=='M'){
                        cout<<"H5"<<endl;}
        }
}
