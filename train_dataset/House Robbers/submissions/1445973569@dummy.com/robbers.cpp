#include<iostream>
#include<vector>
using namespace std;


struct Memo {

    vector<int>memo;

    int Collect(int A[], int N, int k) {
        int amount = 0;
        if(k>=N) {
            amount =0;
            return 0;
        }
        if(k==N-1) {
            amount += A[k];
            memo[k] = amount;
            return amount;
        }
        if(k<N-1) {
        
            if(memo[k]!=-1){
                amount = memo[k];
                return amount;
            }
            int including = A[k] + Collect(A,N,k+2);
            int not_including = Collect(A,N,k+1);
            if(including >=not_including) amount += including;
            else amount += not_including;
            memo[k] = amount;
            return amount;
        }
        return amount;
    }
};

int main() {
    int N;
    cin >> N;
    int A[100];
    for(int i=0; i<N; i++) {
        cin >> A[i];
    }
    Memo cm;
    vector<int>memo(100,-1);
    cm.memo = memo;
    int amount = cm.Collect(A,N,0);
    cout << amount;
}