#include<simplecpp>
main_program{
bool n1;
bool n2;
bool d1;
bool d2;
bool o1;
bool o2;
cin>>n1>>d1>>o1;
cin>>n2>>d2>>o2;



if(n1==1&&n2==1){
       if (d1==1||d2==1){
             if(o1==1||o2==1){
                cout<<"compatible";
             }
             else{
                cout<<" not compatible";
             }
 

       }
       else{
        cout<<"not compatible";
       }

}

else{
    cout<< "not compatible";
}


}