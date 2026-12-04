#include <iostream>
using namespace std;

class List {//Muhammad Abdulllah 73052
private:
    int arr[10];
    int size;
    int n;
public://Muhammad Abdulllah 73052
    List() {
        size = 0;
    } //Muhammad Abdulllah 73052
    void input( ) {
        cout << "Enter size: ";
        cin >> n;
        size = n;//Muhammad Abdulllah 73052
        cout << "Enter " << size << " numbers: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];//Muhammad Abdulllah 73052
        }
    }

    void display() {
        cout << "List: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }//Muhammad Abdulllah 73052
        cout << endl;
    }

    int Length() {
        return size;
    }//Muhammad Abdulllah 73052
};

int main() {
    List list;
    list.input();
    list.display();//Muhammad Abdullah 73052

    cout << "Length of list is: " << list.Length() << endl;

    return 0;
}
