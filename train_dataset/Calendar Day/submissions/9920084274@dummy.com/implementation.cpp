#include<simplecpp>

int noOfDays(int&m){
    int a;
    if(m==1||m==3||m==5||m==7||m==8||m==10||m==12){
        a=31;
        cout<<a;
    }
    if(m==4||m==6||m==9||m==11){
        a=30;
        cout<<a;
    }
    else if(m==2){
        a=28;
        cout<<a;
    }
}

int oneWeekLater(int&d,int&m){
cin>>d;
cin>>m;
int p;
noOfDays(m);
    if(a==31&&d>24){
       p=d-24;
       cout<<p;
    }
    if(a==30&&d>23){
        p=d-23;
        cout<<p;
    }
    else if(a==28&&d>21){
        p=d-21;
        cout<<p;
    }
    
}



