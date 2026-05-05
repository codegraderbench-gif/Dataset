#include<iostream>
using std::cout; using std::cin; using std::endl;
int main() {
    struct Memo {

   static const int NMAX = 200;
   bool filled[NMAX] = {};
   int memo[NMAX];
   bool has(unsigned i) { return filled[i]; }
   int get(unsigned i) { return memo[i]; }
   void add(unsigned i, int val) {
       memo[i] = val;
       filled[i] = true;
   }
};
int i, NMAX; std::cin >> NMAX;
int f = 1, g = 0;
// initializing f = F(-1), g = F(0)
for(i=0; i < M; i++) {
// for each input
int x; std::cin >> x;
// read the input
do {
// seek a match in fib. seq
std::swap(f,g); g += f; // advance f, g
} while (f < x);
// until input found or overshot
if (f != x)
break;
}
cout<<(i==NMAX?"true":"false");

}