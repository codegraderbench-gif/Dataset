#include <iostream>

int main(){
    char G; char P; int y;
    std::cin >> G >> P >> y;
    if(!(G == 'M' || G == 'F') && !(P == 'B' || P == 'M')){
        return -1;
    }
    if(P == 'B' && !(y >= 1 && y <= 4)){
        return -1;
    }
    if(P == 'M' && !(y >= 1 && y <= 3)){
        return -1;
    }
    if(G == 'F'){
        if(P == 'B'){
            std::cout << "H1";
        }
        else if(P == 'M'){
            std::cout << "H2";
        }
    }
    if(G == 'M'){
        if(P == 'B'){
            if(y == 1 || y == 2){
                std::cout << "H3";
            }
            else if(y == 3 || y == 4){
                std::cout << "H4";
            }
        }
        if(P == 'M'){
            std::cout << "H5";
        }
    }
}
