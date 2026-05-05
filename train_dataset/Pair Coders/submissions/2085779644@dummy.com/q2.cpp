#include<simplecpp> 
main_program{ 
    int ncA, debA, optA; 
    int ncB, debB, optB;
    int nc; 
    int deb; 
    int opt; 
    
    cin>>ncA>>debA>>optA; 
    cin>>ncB>>debB>>optB; 
    if(ncA&ncB == 1){ 
        nc = 1; 
    }
    else{ 
        nc = 0;
    }
    if(debA|debB == 1 ){
        deb = 1;
    }
    else{ 
        deb = 0;
    }
    if(optA|optB == 1){ 
        opt = 1;
    }
    else{ 
        opt = 0;
    }
    if(nc&deb&opt == 1){ 
        cout<<"compatible";
    }
    else{
        cout<<"not compatible";
    }
}