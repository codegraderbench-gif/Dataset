#include<simplecpp>
main_program {
    int m,n;
    cin>>m>>n;
    if(m<0 || m>9999) {
        cout<<"invalid";}
        if (n<0 || n>9999) {cout<< "invalid";}
    int sum;
    sum=m+n;
    if ((sum>1000 && sum<2000)|| (sum>2999 && sum<5000)) {
        cout<<"2159"<<sum <<endl;
    }
    else if ((sum>4999 && sum<6000) || (sum>6999 && sum<9000))
     {cout << "2576"<<sum<<endl;
     return 0;
     }
    else cout << "invalid" << endl;
    }