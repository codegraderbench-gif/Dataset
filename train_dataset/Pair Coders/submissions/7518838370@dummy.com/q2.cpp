#include<simplecpp>
main_program{
      bool nc1, db1, op1, nc2, db2, op2;
      cin >> nc1 >> db1 >> op1;
      cin >> nc2 >> db2 >> op2;
      if (nc1 && nc2){
        if ((db1||db2) && (op1||op2)){
            
            cout << "compatible";
        }
        
        else{
           
            cout << "not compatible";
        }
      }
       
        else{
            
            cout << " not comatible";
        }
      

}