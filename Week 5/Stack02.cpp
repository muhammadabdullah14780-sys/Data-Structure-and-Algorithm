#include <iostream>
using namespace std;
int main()
{//Muhammad Abdullah 73052
    int stackArray[5];
    int stackSize = 5;
    int top = -1;
    int num = 10;
    if (top == stackSize - 1)//Muhammad Abdullah 73052
    {
        cout << "Stack is full" << endl;
    }
    else
    {
        top++;//Muhammad Abdullah 73052
        stackArray[top] = num;

        cout << num << " pushed into stack" << endl;
    }
    cout << "Top element: "
         << stackArray[top] << endl;
    if (top == -1)
    {//Muhammad Abdullah 73052
        cout << "Stack is empty" << endl;
    }
    else
    {
        cout << "Popped element: "
             << stackArray[top] << endl;

        top--;//Muhammad Abdullah 73052
    }
    if (top == -1)
    {
        cout << "Stack is now empty" << endl;
    }
    else
    {
        cout << "Top element after Pop: "//Muhammad Abdullah 73052
             << stackArray[top] << endl;
    }
    return 0;
}
