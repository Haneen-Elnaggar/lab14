
#include <iostream>
using namespace std;

int main()
{
    int num1 = 1, num2 = 2;

    int swap = num1;
    num1 = num2;
    num2 = swap;

    cout << "by the fisrt way" << endl;
    cout << "num1= " << num1 << endl;
    cout << "num2= " << num2 << endl;


    num1 = num1 + num2;
    num2 = num1 - num2;
    num1 = num1 - num2;

    cout << "by the second way" << endl;
    cout << "num1= " << num1 << endl;
    cout << "num2= " << num2 << endl;
    





}
