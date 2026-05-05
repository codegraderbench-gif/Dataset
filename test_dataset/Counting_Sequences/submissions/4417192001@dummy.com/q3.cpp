void scopy(char* from, char* to) {
while(*from != '\0') {
*to = *from; //dereferencing to, from
to++; from++; //increment both pointers to the next array elements
}
*to = *from;
}
int convert2int(char* c) {
int result = 0;
while(*c != '\0') {
result = (result * 10) + (*c - '0');
c++;
}
return result;
}
int main() {
⋮
char str[] = "3396";
cout << convert2int(str) + 4 << endl; //prints 3400
}