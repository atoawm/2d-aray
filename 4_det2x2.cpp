/*
4. เขียนโปรแกรมหาค่า det ขนาด 2x2 จาก array ที่กำหนดให้

#input
-

#output
-2
*/

#include <iostream>
using namespace std;
int main(){
    int det[2][2] = {{1, 2}, {3, 4}};
    cout<<(det[0][0]*det[1][1])-(det[0][1]*det[1][0]);

return 0;
}

