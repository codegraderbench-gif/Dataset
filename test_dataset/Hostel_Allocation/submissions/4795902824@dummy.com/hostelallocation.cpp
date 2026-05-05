#include <iostream>
using namespace std;
int main(){
	char gen, pro;
	int y;
	cin >> gen >> pro >> y;
	if(gen == 'F'){
		if(pro == 'B'){
			cout << "H1";
		}
		else{
                        cout << "H2";
                } 
	}
	else{
		if(pro == 'B'){
                        if( y == 1 || y == 2 ){
			       cout << "H3";
			}
			else{
		               cout << "H4";
			}		       
                }	
		else{
			cout << "H5";
		}
	}
}

