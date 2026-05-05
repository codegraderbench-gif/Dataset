#include<iostream>
using std::cin; using std::cout; using std::endl;
using std::string; 

int main() {

    struct memo             {
        static const int NMAX = 100;

        bool filled[NMAX] = {};
        int memo[NMAX];


        bool has(unsigned i) {return filled[i]; }
int get(unsigned i) { return filled[i];}

    void add(unsigned i, int val) {
        memo[i] = val;
        filled[i] = true;
    }
    
    }  
    
}

