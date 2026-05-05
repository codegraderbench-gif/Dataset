#include <iostream>

using std::cout; using std::cin;



int main()
{
char c; bool valid=1;
int num,openN{},closedN{}; cin>>num;

for (int i{}; i<num; i++) {
    cin>>c;
    if (c=='(') openN++;
    else if (c==')') closedN++;
    if (openN-closedN<0) valid=0;
}
cout<<(valid && openN==closedN? "VALID" : "INVALID") << ' ' << openN-closedN;
}
