#include <simplecpp>
bool check(char inp2){
    if(inp2 == 'a'||inp2 == 'e'||inp2 == 'i'||inp2 == 'o'||inp2 == 'u') return true;
    else return false;
}
main_program{
    int n, out = 0;
    char inp1,inp2;
    cin >> n;
    cin >> inp1 >> inp2;
    for(int i = 0; i < n-1; i++){
        if(check(inp1)){
            if(!(check(inp2))){
                out++;
            }
        }
        if(i == n-2){
            if(check(inp2)){
                out++;
            }            
        }
        inp1 = inp2;
        cin >> inp2;
    }
    cout << out;
}