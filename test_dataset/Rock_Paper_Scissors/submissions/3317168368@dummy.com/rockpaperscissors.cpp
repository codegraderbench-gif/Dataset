#include <simplecpp>
main_program  {
    char p;
    char s;
    char r;
    char c1;// choice of player1
    char c2;// choice of player2
    
    cin >> c1;
    cin >> c2;
    
    if(c1==p && c2==r || c1==r && c2==s || c1==s && c2==p )
    {
        cout << "1";
    }
    else if(c1==r && c2==p || c1==s && c2==r || c1==p && c2==s)
    {
        cout<< "2";
    }
    else if( c1==p && c2==p || c1==r && c2==r || c1==s && c2==s)
    {
        cout << "T";// t for tie
    }
    else {
    cout <<"invalid input";}
  
    
}