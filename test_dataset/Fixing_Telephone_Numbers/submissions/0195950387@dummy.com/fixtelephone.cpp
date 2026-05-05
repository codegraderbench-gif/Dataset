#include<simplecpp>
main_program {
    int m,n;
    cin>>m;
    cin>>n;
    int sum= m+n;
    if(sum/1000 == 1 || sum/1000 == 3 || sum/1000 == 4){
        cout<<"2159"<<sum;
    }
    else if(sum/1000 == 5 || sum/1000 == 7 || sum/1000 == 8){
        cout<<"2576"<<sum;
    }
    else{
        cout<<"invalid";
    }
}