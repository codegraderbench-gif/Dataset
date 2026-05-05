#include <simplecpp>

main_program{
    char gender, degree; int year;                      

    cin>>gender>>degree>>year;                         

    if (gender=='F'){                                   
        if (degree=='B') cout<<"H1";                    

        else cout<<"H2";                                
    }

    else {                                              
        if (degree == 'B'){
            if (year == 1 || year == 2) cout<<"H3";     

            else cout<<"H4";                            
        }

        else cout<<"H5";                                
    }
    return 0; 
}