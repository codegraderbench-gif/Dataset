#include <simplecpp>

int main(){
    bool c1NewCode, c1Debugging, c1Optimizing;
    bool c2NewCode, c2Debugging, c2Optimizing;
    
    cin>>c1NewCode>>c1Debugging>>c1Optimizing;
    cin>>c2NewCode>>c2Debugging>>c2Optimizing;
    if ((c1NewCode&&c2NewCode) && (c1Debugging||c2Debugging) && (c1Optimizing||c2Optimizing))
        cout<<"compatible";
    else
        cout<<"not compatible";
}