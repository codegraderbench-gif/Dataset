#include<simplecpp>
main_program{
    int n1,n2;
    cin >> n1 >> n2;
    int sum=n1+n2;
    if((sum>=1000 && sum <2000)||(sum>=3000 && sum <5000)){
        cout << "2159"<< sum;
    }
    else if((sum>=5000 && sum <6000)||(sum>=7000 && sum <9000)){
        cout << "2576" << sum;
    }
    else{
        cout << "invalid";
    }
}