/*
1. ให้ลองแสดงค่าขนาดของแต่ละตัวแปรต่อไปนี้แล้วสังเกตว่าออกมาเป็นเลขอะไรข้าง

#input
-

#output
string: 24 Bytes
char: 1 Byte
double: 8 Bytes
float: 4 Bytes
int: 4 Bytes

*/
#include <iostream>
using namespace std;
int main(){
    string name = "Atom";
    char cha = 'A';
    double a = 1.33;
    float b = 1.33;
    int c = 0;
    cout<<"string: "<<sizeof(name)<<" Bytes"<<"\n";
    cout<<"char: "<<sizeof(cha)<<" Bytes"<<"\n";
    cout<<"double: "<<sizeof(a)<<" Bytes"<<"\n";
    cout<<"float: "<<sizeof(b)<<" Bytes"<<"\n";
    cout<<"int: "<<sizeof(c)<<" Bytes";

return 0;
}
