#include <iostream>
using namespace std;
class List {//Muhammad Abdullah 73052
private:
    int arr[10];
    int size;//Muhammad Abdullah 73052
public:
    List() {//Muhammad Abdullah 73052
        size = 0;
    } 
    void input() {
        cout << "Enter size: ";
        cin >> size;//Muhammad Abdullah 73052
        cout << "Enter " << size << " numbers: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];//Muhammad Abdullah 73052
        }
    }
    void remove() {
        int value;//Muhammad Abdullah 73052
        cout << "Enter number to delete: ";
        cin >> value;
        int position = -1;//Muhammad Abdullah 73052
        for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                position = i;//Muhammad Abdullah 73052
                break;
            }
        }
        for (int i = position; i < size - 1; i++) {
            arr[i] = arr[i + 1];//Muhammad Abdullah 73052
        }
        size--;
    }
    void display() {
        cout << "List: ";
        for (int i = 0; i < size; i++) {//Muhammad Abdullah 73052
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    int Length() {//Muhammad Abdullah 73052
        return size;
    }
};
int main() {
    List list;
    list.input();
    list.display();//Muhammad Abdullah 73052
    list.remove();
    list.display();
    cout << "Length of list is: " << list.Length() << endl;
   return 0;
}
