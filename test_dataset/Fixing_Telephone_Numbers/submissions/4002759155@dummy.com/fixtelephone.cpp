#include<simplecpp>
main_program{
     long int c,d,e;

     cin >> e; cin >> d;
     c = d+e;
     if (c/1000 == 1 || c/1000 == 3 || c/1000 == 4){
        c = c + 21590000;
        cout << c << endl;
     }
     else if ( c/1000 == 5 || c/100 == 7 || c/1000 == 8){
        c = c + 25760000;
        cout << c << endl;
     }

     else  cout << "invalid" << endl;
}
