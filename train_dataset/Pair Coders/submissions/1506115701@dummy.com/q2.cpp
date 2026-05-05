#include<simplecpp>
main_program {
        int newCodeA;
        int newCodeB;
        int debugA;
        int debugB;
        int optA;
        int optB;
        int newCode;
        int debug;
        int opt;

        cin >> newCodeA >> debugA >> optA;
        cin >> newCodeB >> debugB >> optB;

        if(newCodeA==1 && newCodeB==1){
                newCode = 1;
        }
        else {
                newCode = 0;
        }
        if((debugA==1 && debugB==1) || debugA!=debugB){
                debug = 1;
        }
        else {
                debug =0;
        }

        if((optA==1 && optB==1) || optA!=optB){
                opt = 1;
        }
        else {
                opt = 0;
        }


        if(newCode==1 && debug==1 && opt==1){
                cout << "compatible";
        }
        else {
                cout << "not compatible";
        }
}
