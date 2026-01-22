#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3;
    cin >> num1 >> num2 >> num3;
    int orgin_num1 = num1;
    int orgin_num2 = num2;
    int orgin_num3 = num3;

    if (num1 > num2)
    {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }
    if (num1 > num3)
    {
        int temp = num1;
        num1 = num3;
        num3 = temp;
    }
    if (num2 > num3)
    {
        int temp = num2;
        num2 = num3;
        num3 = temp;
    }

    cout << num1 << endl << num2 << endl << num3 << endl << endl;
    cout << orgin_num1 << endl << orgin_num2 << endl << orgin_num3;
}
