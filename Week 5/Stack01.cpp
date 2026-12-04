#include <iostream>
using namespace std;
int main()
{
    int stackArray[5];
    int top = -1;//Muhammad Abdullah 73052
    top++;
    stackArray[top] = 10;
  
    top++;
    stackArray[top] = 20;
    
    top++;//Muhammad Abdullah 73052
    stackArray[top] = 30;
    cout << "Top before Pop: "
         << stackArray[top] << endl;

    top--;

    cout << "Top after Pop: "//Muhammad Abdullah 73052
         << stackArray[top] << endl;

    return 0;
}                                     
