/*
3. เขียนโปรแกรมรับ input เป็นตำแหน่งแถวกับหลักของ array แล้วให้แสดงค่าในตำแหน่งที่กรอกเข้าไปออกมา
ถ้าค่าที่กรอกมีค่าเกินช่วงของ array ให้แสดงคำว่า "Index out of range"

ตัวอย่าง 1
#input
1 1

#output
7

ตัวอย่าง 2
#input
0 10

#output
Index out of range

ตัวอย่าง 3
#input
-2 0

#output
Index out of range
*/
#include <iostream>
using namespace std;
int main(){
    int arr[2][5] = {{1, 2, 3, 4, 5}, {6, 7, 8, 9, 0}};
    int a;
    int b;
    cin>>a;
    cin>>b;
    if((a>-1 and a<2) and (b>-1 and b<5)){
        cout<<arr[a][b];
    }else{
        cout<<"Index out of range";
    }
    

    

return 0;
}