#include<simplecpp>
main_program{
    int a ,b;
    cin>>a>>b;
    int sum=0;
    int lastdigit;
    sum=a+b;
    int t=sum;
    for(int i=0 ;i<4;i++){
        
        lastdigit=sum%10;
        sum=sum/10;

    }if(lastdigit==1 || lastdigit==3 || lastdigit==4){
        cout<<"2159"<<t;
    }else if (lastdigit==5 || lastdigit==7 || lastdigit==8){
        cout<<"2576"<<t;
    }else{
        cout<<"invalid";
    }
}