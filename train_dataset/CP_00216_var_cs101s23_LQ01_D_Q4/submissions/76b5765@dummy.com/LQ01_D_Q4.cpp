#include<simplecpp>
main_program{
    int N, d, Sun,month, M = 1;
    int Jan = 31, Feb = 28, Mar = 31, Apr = 30, May = 31, Jun = 30, Jul = 31, Aug = 31, Sep = 30, Oct = 31, Nov = 30, Dec = 31;
    cin >> N >> d;
    //day
    if(d == 1){
        Sun = 7;
    }
    if(d == 2){
        Sun = 6;
    }
    if(d == 3){
        Sun = 5;
    }
    if(d == 4){
        Sun = 4;
    }
    if(d == 5){
        Sun = 3;
    }
    if(d == 6){
        Sun = 2;
    }
    if(d == 7){
        Sun = 1;
    }
    //leapyear
    if(N%400 == 0){
        Feb = 29;
    }
    if(N%100 != 0 && N%4 == 0){
        Feb = 29;
    }

    while(M <= 12){
        if(M == 1){
            month = Jan;
        }
        if(M == 2){
            month = Feb;
        }
        if(M == 3){
            month = Mar;
        }
        if(M == 4){
            month = Apr;
        }
        if(M == 5){
            month = May;
        }
        if(M == 6){
            month = Jun;
        }
        if(M == 7){
            month = Jul;
        }
        if(M == 8){
            month = Aug;
        }
        if(M == 9){
            month = Sep;
        }
        if(M == 10){
            month = Oct;
        }
        if(M == 11){
            month = Nov;
        }
        if(M == 12){
            month = Dec;
        }
        cout << "Month " << M << ":";
        while(Sun <= month){
            cout << " " << Sun;
            Sun = Sun + 7;
        }
        cout << endl;
        Sun = Sun - month;
        M++;
    }

}