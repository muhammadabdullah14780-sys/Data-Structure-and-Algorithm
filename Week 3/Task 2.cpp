#include <iostream>
using namespace std;
class List {
private://Muhammad Abdullah 73052
    int arr[10];
    int size;
    int n;
//Muhammad Abdullah 73052
public:
    List() {
        size = 0;
    } 
    void input() {
        cout << "Enter size: ";
        cin >> n;
        size = n;
        cout << "Enter " << size << " numbers: ";
        for (int i = 0; i < size; i++) {//Muhammad Abdullah 73052
            cin >> arr[i];
        }
    }
    void remove() {
        int position;
        cout << "Enter index to delete: ";//Muhammad Abdullah 73052
        cin >> position;

        for (int i = position; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }//Muhammad Abdullah 73052
        size--; 
    }
    void display() {//Muhammad Abdullah 73052
        cout << "List: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }//Muhammad Abdullah 73052
        cout << endl;
    }

    int Length() {
        return size;//Muhammad Abdullah 73052
    }
};
int main() {
    List list;
    list.input();//Muhammad Abdullah 73052
    list.display();
    list.remove();//Muhammad Abdullah 73052
    list.display();
    cout << "Length of list is: " << list.Length() << endl;

    return 0;
}
