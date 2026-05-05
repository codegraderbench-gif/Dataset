#include<simplecpp>
main_program{
    int new_a, debug_a, optimize_a;
    cin>>new_a>>debug_a>>optimize_a;
    int new_b, debug_b, optimize_b;
    cin>>new_b>>debug_b>>optimize_b;

    bool status_new = False;
    bool status_debug = False;
    bool status_optimize = False;

    if((new_a==1) && (new_b==1)){
        status_new = True;
    }

    if((debug_a ==1) | (debug_b==1)){
        status_debug = True;
    }
    
    if((optimize_a ==1) | (optimize_b ==1)){
        status_optimize = True;
    }
    if(status_new==True && status_debug==True && status_optimize==True){
        cout<<"compatible"<<endl;
    }
    else{
        cout<<"not compatible"<<endl;
    }

}