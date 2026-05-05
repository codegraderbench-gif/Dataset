#include <simplecpp>

main_program {
    int M; cin >> M; int x; bool fibonacci=true;
    int a=-1, b=1, c=0; //They are 'like' F(-1)=1 and F(-2)=-1 by extending the sequence backwards

    cin >> x;
    while (c<x){         // find a number in fibonacci >= x (first of M integers)
        a=b; b=c; c=a+b; // construction of fibonacci
    }

    if (c!=x) fibonacci=false; // if x isn't present in fibonacci
    else {
        if (M>1&&x==1) {
            cin >> x;
            a=b; b=c; c=a+b;
            if (x==2) {a=b; b=c; c=a+b;}
            if (c!=x) {fibonacci=false;}
        
            for (int i=2; i<M; i++){ // now we have found where the fibonacci is starting, so we construct the elemnets ahead and match them one-by-one with inputs
            cin >> x;
            a=b; b=c; c=a+b;
            if (c!=x) {fibonacci=false; break;}
            }
        }  
        else {for (int i=1; i<M; i++){ // now we have found where the fibonacci is starting, so we construct the elemnets ahead and match them one-by-one with inputs
            cin >> x;
            a=b; b=c; c=a+b;
            if (c!=x) {fibonacci=false; break;}
            }} 
    }

    cout << (fibonacci?"true":"false");
}