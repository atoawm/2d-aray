/*
5. เขียนโปรแกรมหาค่า det ขนาด 3x3 จาก array ที่กำหนดให้

#input
-

#output
4
*/

#include <iostream>
using namespace std;
int main(){
int det[3][3] = {{1, 2, 3}, {1, 1, 1}, {1, 3, 1}};
cout<<(det[0][0]*((det[1][1]*det[2][2])-(det[1][2]*det[2][1])))-(det[0][1]*((det[1][0]*det[2][2])-(det[1][2]*det[2][0])))+(det[0][2]*((det[1][0]*det[2][1])-(det[1][1]*det[2][0])));

return 0;
}