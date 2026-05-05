#include <simplecpp>
main_program{
        int n;
        double curr;
        cin >> n;
        cin >> curr;
        int count = 1;
        for(int i = 2; i <=n; i++){
                double temp;
                cin >> temp;
                if(temp < curr){
                        count +=1;
                        curr = temp;
                }
        }
        cout << count << endl;
}
