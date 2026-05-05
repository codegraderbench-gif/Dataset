#include<simplecpp>
void print(int start){
        if (start < 10){
                cout << "0" << start;
        } else {
                cout << start;
        }
        return;
}
main_program{
        int n;
        int a = 1;
        int start = 1;
        int diff = 1;
        cin >> n;
        while(n){
                int x = start;
                print(x);
                int d = diff;
                cout << " ";
                repeat(n-1){
                        x = x + d;
                        print(x);
                        cout << " ";
                        d++;
                }
                diff++;
                a++;
                start = start + a;
                n--;
                cout << endl;
        }
}