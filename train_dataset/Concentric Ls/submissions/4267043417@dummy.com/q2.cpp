#include<simplecpp>
main_program{
    int n;
    cin >> n;
    for (int i=1;i<=n;i++){
        if (i%2!=0){repeat(i){
            cout << "o";
        }
     if(n-i!=0){cout << "x";}
     if(n-i!=0){cout << "o";}
    }
        if(i%2==0){
        repeat(i){
            cout << "x";
        }
     if(n-i!=0){cout << "o";}
     if(n-i!=0){cout << "x";}
        }
        cout<<endl;
    }
}
