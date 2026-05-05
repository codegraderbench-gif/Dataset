#include<simplecpp>

int main(){
    char gender;
    char prog;
    int year;

    cin >> gender >> prog >> year;

    if (gender == 'M'){
        if (prog == 'B'){
            if (year == 1 ||  year == 2)
            cout << "H3 " ;
            else 
            cout << "H4 ";
        }

        else {
            cout << "H5";
        }
    }

    if (gender == 'F'){
        if (prog == 'B')
        cout << "H1 ";
        else 
        cout << "H2 ";
    }
}