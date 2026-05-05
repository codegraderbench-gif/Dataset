#include<simplecpp>

int main(){
        char gender, degree;
        int year;
        cin >> gender >> degree >> year;

        if(gender == 'F'){
                if(degree == 'B') cout << "H1";
                else cout << "H2";
        }
        else{
                if(degree == 'M'){
                        cout << "H5";
                }
                else if(year <= 2){
                        cout << "H3";
                }
                else{
                        cout << "H4";
                }
        }
}