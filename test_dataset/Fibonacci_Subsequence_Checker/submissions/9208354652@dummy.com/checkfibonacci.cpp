#include<simplecpp>
int ones = 0;
bool find(int &a, int &b, int c){

                        if(c == 1 && ones <=1&& b == 1)
                {
                        ones++;
                        return true;
                }
                else if(c == 1)
                        return false;

        if(c < a)
                return false;
        else{
               if (c > b){
                        int temp = a+b;
                        a = b;
                        b = temp;
                        if(c == temp)
                                return true;
                         else return find(a,b,c);
                }
                else
                        return false;
        }
}

main_program{
        int m;
        cin >> m;

                bool t=true;
                int a = 1, b = 1;
        for(int i = 0; i<m; i++){
                int x;
                cin >> x;
                if(i == 0){
                        if(x == 0)
                        continue;
                        else{
                                t= find(a,b,x);
                        }
                }
                else{
                        if(x == 0)
                                t = false;
                        else
                        t = find(a,b,x);
                }
                if(t == false)
                        break;
        }
        if(t)
                cout << "true";
        else
                cout << "false";
}
