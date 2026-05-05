#include <simplecpp>

bool isValidAbbreviation(char A, char B, char C, char D){
    char S;
    bool abrv = false;
    int spaces=4;
    int i=0;

    while (1){
        cin>>noskipws>>S;
        
        if (i==0 && S!='\n'){

            switch(spaces){
                case 4:
                    if (A==S || ((int)A - 32) == (int)S || ((int)A + 32) == S){
                        abrv = true;
                    }
                    else{
                        abrv = false;
                        break;
                    }
                break;
                case 3:
                    if (B==S || ((int)B - 32) == (int)S || ((int)B + 32) == (int)S)
                        abrv = true;
                    else{
                        abrv = false;
                        break;
                    }
                break;
                case 2:
                    if (C==S || ((int)C - 32) == (int)S || ((int)C + 32) == (int)S)
                        abrv = true;
                    else{
                        abrv = false;
                        break;
                    }
                break;
                case 1:
                    spaces--;
                    if (D==S || ((int)D - 32) == (int)S || ((int)D + 32) == (int)S)
                        abrv = true;
                    else{
                        abrv = false;
                        break;
                    }

                break;
            }
            i++;
            
        }
        
        if (S == ' '){
            i=0;
            spaces--;
        }

        if (spaces<0){
            abrv = false;
            break;
        }
        if (spaces>0){
            if (S=='/'){
                abrv = false;
                break;
            }
            S='/';
            
        }
        else if (spaces==0){
            if (S=='/'){
                abrv = true;
                break;
            }
            S='/';
        }
    }

    return abrv;
    
}

main_program{
    char A,B,C,D;

    cin>>A>>B>>C>>D;

    if (isValidAbbreviation(A, B, C, D))
        cout<<"yes";
    else
        cout<<"no";
}