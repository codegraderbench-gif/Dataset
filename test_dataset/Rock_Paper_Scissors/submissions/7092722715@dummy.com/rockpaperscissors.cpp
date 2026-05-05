#include <simplecpp>


void Game(char p1, char p2){
bool tie = false;
  if(p1 == p2) {
    cout << "T";
    tie = true;
  }

  if(p1 == 'p' && tie == 0){
     if(p2 == 'r') cout<< "1";
     else cout <<"2";
    
  }
  if(p1 == 'r' && tie == 0){

    if(p2 == 's' && tie == 0) cout << "1";
    else cout <<"2";
  }

  if(p1 == 's' && tie == 0){
     if(p2 == 'p') cout <<"1";
     else cout <<"2";

  }

}


main_program{
  
  char a,b;
  cin >> a>>b;

  Game(a,b);
  

}