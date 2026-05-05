#include <simplecpp>
main_program{
        int n;
        cin >> n;
        int i=1;
        if(n%2==0){
                repeat(n/2){
                        repeat(i){
                                cout << "o";
                        }
                        cout << "x";
                        repeat(n/2-1-i/2){
                                cout << "o" << "x";
                        }
                        cout << endl;
                repeat(i+1){
                        cout << "x";
                }
             
                if (n/2-2-i/2>=0){
                    cout << "o";
                        repeat(n/2-2-i/2){
                                cout << "x" << "o";
                        }
                
                        cout << "x" << endl;
                        i=i+2;
                }}}
                else{
                        repeat(n/2){
                        repeat(i){
                                cout << "o";
                        }
                        cout << "x";
                        repeat(n/2-1-i/2){
                                cout << "o" << "x";
                        }
                        cout << "o" << endl;
                        repeat(i+1){
                        cout << "x";
                }
                cout << "o" ;
                if (n/2-2-i/2>0){
                        repeat(n/2-2-i/2){
                                cout << "x" << "o";
                        }
                }
                        
                        i=i+2;}
                        repeat(n){
                                cout << "o" ;}
                        cout << endl;
                }
        }

