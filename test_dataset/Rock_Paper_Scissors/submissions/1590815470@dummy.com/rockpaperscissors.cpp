#include<simplecpp>
main_program{
    int player1;
    int player2;
    char r;
    char p;
    char s;
    cin>>player1>>player2;

    if(player1==r && player2==s){
        cout<<"1";
    }
    if (player1==s && player2==r){cout<<"2";
    }
    if(player1==s && player2==p){cout<<"1";
    }
    if(player1==p && player2==s){cout<<"2";
    }
    if(player1==p && player2==r){cout<<"1";
    }
    if(player1==r && player2==p){cout<<"2";
    }
    if(player1==r && player2==r || player1==s && player2==s || player1==p && player2==p)
    {cout<<"T";
    }
    
}
