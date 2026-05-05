#include <simplecpp>

main_program {

    char playera;
    char playerb;

    cin >> playera ;
    cin >> playerb ;
    

    if( playera == 'r' && playerb == 'r'){
        cout << "T" << endl;

    }

    else if( playera == 'r' && playerb == 'p'){
        cout << "2" << endl;
    }

    else if( playera == 'r' && playerb == 's'){
        cout << "1" << endl;
    }
    //First case

    else if( playera == 'p' && playerb == 'p'){
        cout << "T" << endl;

    }

    else if( playera == 'p' && playerb == 'r'){
        cout << "1" << endl;
    }

    else if( playera == 'p' && playerb == 's'){
        cout << "2" << endl;
    }
    //Second case

    else if( playera == 's' && playerb == 's'){
        cout << "T" << endl;

    }

    else if( playera == 's' && playerb == 'r'){
        cout << "2" << endl;
    }

    else if( playera == 's' && playerb == 'p'){
        cout << "1" << endl;
    }
    //Third case

}