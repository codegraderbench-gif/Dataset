#include<simplecpp>
main_program{
        int n,i=1;
        float curr, prev;
        cin >> n;
        cin >> prev;
        repeat(n-1){
                cin >> curr;
                if(curr<prev){
                        i++;
                        prev=curr;
                }
        }
        cout << i << endl;
}
