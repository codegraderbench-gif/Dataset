#include<simplecpp>

struct player{
  char  object;

};
main_program{
    player player1;
    player player2;
    char r,p,s;
    cin>>player1.object>>player2.object;
    if(player1.object== 'r' && player2.object=='r'){
        cout<<'T';
    }
    if(player1.object=='s' && player2.object=='s'){
        cout<<'T';
    }
    if(player1.object=='p' && player2.object=='p'){
        cout<<'T';
    }
    if(player1.object=='s' && player2.object=='p'){
        cout<<"1";
    }
    if(player1.object=='s' && player2.object=='r'){
        cout<<"2";
    }
      if(player1.object=='p' && player2.object=='r'){
        cout<<"1";
    }
      if(player1.object=='p' && player2.object=='s'){
        cout<<"2";
    }
      if(player1.object=='r' && player2.object=='p'){
        cout<<"2";
    }
      if(player1.object=='r' && player2.object=='s'){
        cout<<"1";
    }
}

