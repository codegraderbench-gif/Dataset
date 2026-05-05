#include <simplecpp>
main_program{
    char player1, player2;
    cin>>player1>>player2;
    if(player1!=player2)
    {
      if(player1=='r') {if (player2=='p') cout<<"2";
                           else cout<<"1";
    }  
    if(player1=='p')  {
        if(player2=='r') cout<<"1";
        else cout<<"2";
    } 
    if(player1=='s')  {
        if (player2=='p')  cout<<"1";
        else cout<<"2";
    }
    }
     else {cout<<"T";}
}