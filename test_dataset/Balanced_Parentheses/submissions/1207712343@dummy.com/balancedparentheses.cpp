#include<iostream>
using namespace std;

int main(){
    int N, openCnt, balance, closeCnt;
    bool validity = true;
    cin >> N;
    openCnt = 0;
    closeCnt = 0;
    int unmatchedOpen = 0;
    for(int i = 0; i < N; i++){
        char C;
        cin >> C;
        if(C == '('){
            openCnt++;
            unmatchedOpen++;
        }
        else if(C == ')'){
            closeCnt++;
            if(unmatchedOpen != 0){
                unmatchedOpen--;
            }
        }
        balance = openCnt-closeCnt;
    }
    if(balance != 0){
        cout << "INVALID " << balance;
    }
    else{
        if(unmatchedOpen != 0){
            cout << "INVALID " << balance;
        }
        else{
            cout << "VALID " << balance;
        }
    }



}