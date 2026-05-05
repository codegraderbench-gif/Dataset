include <simplecpp>
main_program {
int n; cin >> n;
for (int j=1;j<=n;j++) {
        int k=n;
if (j%2!=0) {
repeat (j) {
cout << 'o';
}
if(k%2!=0) {
repeat((k-j)/2) {
cout << "xo" << endl;
}
else {
cout << 'x';
repeat((k-j-1)/2) {
cout << "ox" << endl;
}
}
}
}
else repeat(j) {
cout << 'x';
if(k%2!=0) {
cout << 'o';
repeat((k-j-1)/2) {
cout << "xo" << endl;
}
else {
repeat((k-j)/2) {
cout << "ox" << endl;
}
}
}
}
}
}