#include <simplecpp>
main_program{
int n=0;
cin >> n;
int open,close =0;
char c;

if (n==0){
    cout << "VALID 0";
}
int diff = open-close;
bool final = true;
cin >> c;
if (c==')'){
    close++;
    final = false;}
else 
    open++;

for (int i=1;i<n;i++){
    
    cin >> c;
    if (c=='(')
        open++;
    else 
         close++;
    diff = open-close;
    
}



if (open!=close)
    cout << "INVALID "<<diff;
else if (open==close && final==false)
    cout << "INVALID 0";
else 
    cout << "VALID 0";

}