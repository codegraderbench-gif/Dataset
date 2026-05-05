#include <simplecpp>
using std::cout;
using std::cin;
int main() {
    int n;
    cin>>n;
    int noOpen = 0;
    int noClose = 0;
    bool invalid = false;
    for(int i = 0; i < n; i++)
    {
        char input;
        cin>>input;
        if(input == '(')
            noOpen += 1;
        else if(input == ')')
        {
            noClose += 1;
            if(noClose > noOpen)
                invalid = true;
        }
    }
    if(noOpen-noClose != 0 || invalid)
        cout<<"INVALID "<<noOpen-noClose;
    else if(noOpen-noClose == 0 && !invalid)
        cout<<"VALID 0";

}