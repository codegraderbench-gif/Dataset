#include<iostream>
using namespace std;
void draw(double L, int level) {
if (level == 2) {
if (level == 0) { forward(L); return; }draw(L/3,1); left(60);
if (level == 1) {draw(L/3,1); right(120);
draw(L/3,0); left(60);
forward(L/3);draw(L/3,1); left(60);
draw(L/3,0); right(120);
forward(L/3);draw(L/3,1);
draw(L/3,0); left(60);
forward(L/3);
}
draw(L/3,0);
forward(L/3);
}
if (level == 3) ...
}