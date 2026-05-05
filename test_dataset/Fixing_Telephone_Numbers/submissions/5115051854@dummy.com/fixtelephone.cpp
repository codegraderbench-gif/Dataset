#include<simplecpp>
int main() {
    unsigned int x,y,z;
    cin>>x>>y;
    z=x+y;
    int m= z/1000;
    if(m==1||m==3||m==4){
        cout<<"2159"<<z<< endl;
    }   
    else if(m==5||m==7||m==8){
        cout<<"2576"<<z<< endl;
    }
    else{cout<<"invalid"<<endl;}
}