#include <simplecpp>
main_program{
    int n, m;
    cin >> n >> m;
    if((m+n>=1000 && m+n<2000)||(m+n>=3000 && m+n<5000) ){
        cout<<"2159"<<m+n<<endl;
    }
    else if ((m+n>=5000 && m+n<6000)||(m+n>=7000 && m+n<9000)){
        cout<<"2576"<<m+n<<endl;

    }
    else{
        cout<<"invalid"<<endl;
    }
}