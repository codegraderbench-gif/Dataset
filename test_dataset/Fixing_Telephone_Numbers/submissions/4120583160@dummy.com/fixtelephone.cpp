#include<simplecpp>
main_program{
    int n1,n2;
    cin>>n1>>n2;
    int sum;
    sum = n1+n2;
    if(sum/1000==1){
        cout<<"2159"<<(n1+n2);
    }
    else if ((n1+n2)/1000==3){
        cout<<"2159"<<(n1+n2);
    }
    else if(((n1+n2)/1000==4)){
        cout<<"2159"<<(n1+n2);
    }
    else if(((n1+n2)/1000==5)||((n1+n2)/1000==7)||((n1+n2)/1000==8)){
        cout<<"2576"<<(n1+n2);
    }
    else{
        cout<<"invalid";
    }

}