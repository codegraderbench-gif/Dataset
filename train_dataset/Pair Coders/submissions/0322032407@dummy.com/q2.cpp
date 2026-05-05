#include<simplecpp>
main_program{
cout<<"input range  should be 0 to 1"<<endl;
    int a1;int a2 ;int a3;  //input for programmer A
    int b1; int b2; int b3; // input for programmer B
    cin>> a1; cin>>a2; cin>>a3;
    cin>> b1; cin>>b2 ; cin>> b3;
    
     if(a1 == 0 || b1==0 ){
        cout<<" not compatible";
        
    }
    else if(a2 ==0 && b2==0){
        cout<<"not capatible";
       
    }
    else if(a3==0 && b3==0){
        cout<<"not compatible";
        }
    else if(a2 == 0 && a3 ==0){
        cout<<"not compatible";
      
    }
    else if(b2==0 && b3 ==0){
        cout<<"not compatible";
       
    }
    else{
        cout<< "compatible";
    }

}