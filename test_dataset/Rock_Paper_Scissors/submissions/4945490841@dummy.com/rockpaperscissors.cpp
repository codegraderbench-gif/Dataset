#include<simplecpp>
main_program{
    char P1, P2;
    char r, p, s;
    cin>>P1>>P2;
    if(P1==P2) {
        cout<<"T";
    }
    else if ((P1==r && P2==s )||( P1==p && P2==r )||( P1==s && P2==p)) {
        cout<<"1";
    }
         else if ((P1==r&&P2==p)||(P1==p&&P2==s)||(P1==s&&P2==r)) {
         cout<<"2";
         }

}
  
    
