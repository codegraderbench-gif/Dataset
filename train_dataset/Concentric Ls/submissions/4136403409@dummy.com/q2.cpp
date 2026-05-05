#include <simplecpp>
main_program{
    int n;
    cin >> n;
    int i =1;
    int p = 2;
    int r = 0;
    int t = 2;
    if (n%2 != 0)
    {repeat((n-1)/2) {

        repeat(i){
        cout << "o";}
        repeat((n-i)/2){
            cout <<"xo";
        }i = i + 2;
        cout << endl;

        repeat(p){
            cout << "x";
        }
        cout <<"o";
        repeat((n - (p+1))/2){
            cout << "xo";}
        p= p+2;
        cout <<endl;
                     }
        repeat (n) {cout << "o";}
   }

        if (n%2 == 0)
        {repeat (n/2) {
        repeat(r){
                cout << "o";}
        repeat((n -r)/2){
                cout <<"ox";}
        r = r + 2;
        cout << endl;
        repeat (t){cout <<"x";}
        repeat ((n-t)/2){
                cout <<"ox";}
        t = t+2;
        cout << endl;

         }
    }



}



        
