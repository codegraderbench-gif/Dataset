#include<simplecpp>
    main_program{
        
       bool n1,n2,n3,m1,m2,m3;
        cin>>n1;cout<<" "; cin>>n2;cout<<" "; cin>>n3;cout<<endl;
        cin>>m1;cout<<" "; cin>>m2;cout<<" "; cin>>m3;cout<<endl;
         if((n1 && m1) && (n2 || m2) && (n3 || m3)){
            cout<<"compatible";
         }
         else{cout<<"not compatible";}
        
    }