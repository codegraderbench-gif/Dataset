#include <simplecpp>

main_program {
    int N, d;
    cin >> N >> d;
    bool leap;
    
    //leap year calculation
    if(N % 100 == 0) {
        if(N % 400 == 0) {
            leap = True;
        }
    }
    else if(N % 4 == 0) {
        leap = True;
    }

    int sun;

    //Jan
    cout << "Month 1: ";
    for(sun = 8 - d; sun <= 31; sun += 7) {
        cout << sun << " ";
    }
    cout << endl;

    //Feb
    if(leap == False) {
        cout << "Month 2: ";
        if(d <= 4) {
            for(sun = 5 - d; sun <= 28; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 11 - d; sun <= 28; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 2: ";
        if(d <= 4) {
            for(sun = 5 - d; sun <= 29; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 11; sun <= 29; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //March
    if(leap == False) {
        cout << "Month 3: ";
        if(d <= 4) {
            for(sun = 5 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 11 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 3: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //April
    if(leap == False) {
        cout << "Month 4: ";
        if(d > 1) {
            for(sun = 9 - d; sun <= 30; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = 1; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 4: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //May
    if(leap == False) {
        cout << "Month 5: ";
        if(d < 7) {
            for(sun = 7 - d; sun <= 31; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = 7; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 5: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }
    //June
    if(leap == False) {
        cout << "Month 6: ";
        if(d < 4) {
            for(sun = 4 - d; sun <= 30; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = d + 3; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 6: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //July
    if(leap == False) {
        cout << "Month 7: ";
        if(d > 2) {
            for(sun = 9 - d; sun <= 31; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = 2 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 7: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //August
    if(leap == False) { 
        cout << "Month 8: ";
        if(d < 6) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = 1; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 8: ";
        if(d < 6) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //September
    if(leap == False) {
        cout << "Month 9: ";
        if(d < 3) {
            for(sun = 3 - d; sun <= 30; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = d + 2; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 9: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //October
    if(leap == False) {
        cout << "Month 10: ";
        for(sun = 8 - d; sun <= 31; sun += 7) {
            cout << sun << " ";
        }
        cout << endl;
    }
    else {
        cout << "Month 10: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //November
    if(leap == False) {
        cout << "Month 11: ";
        if(d <= 4) {
            for(sun = 5 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 11 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 11: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 31; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }

    //December
    if(leap == False) {
        cout << "Month 12: ";
        if(d < 3) {
            for(sun = 3 - d; sun <= 30; sun += 7) {
            cout << sun << " ";
        }
        }
        else {
           for(sun = d + 2; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        cout << endl;
    }
    else {
        cout << "Month 12: ";
        if(d <= 5) {
            for(sun = 6 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            }
        }
        else {
           for(sun = 12 - d; sun <= 30; sun += 7) {
                cout << sun << " ";
            } 
        }
        
    cout << endl;
    }
}