#include <iostream>
using namespace std;

class Stack {
private:
    char* arr;
    int size;
    int topIndex;
public:
    Stack(int size) {
        this->size = size;
        arr = new char[size];
        topIndex = -1;
    }
    bool isEmpty() const{
        return topIndex == -1;
    }
    bool isFull() const{
        return topIndex == size-1;
    }
    void Push(char el) {
        if (!isFull()) {
            arr[++topIndex] = el;
        }
    }
    char Pop() {
        if (!isEmpty()) {
            return arr[topIndex--];
        }
    }
    int Count() {
        return topIndex + 1;
    }
    void Clear() {
        topIndex = -1;
    }
    char Peek() {
        if (!isEmpty()) {
            return arr[topIndex];
        }
    }
    void Print()
    {
        for (int i = 0; i <= topIndex; i++)
        {
            cout << arr[i] << endl;
        }cout << endl;
    }
    void Resize() {
        int newSize = size * 2;
        char* newArr = new char[newSize];
        for (int i = 0; i <= topIndex; i++) {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        size = newSize;
    }
    ~Stack()
    {
        delete[] arr;
    }
};

int main()
{
    Stack s(15);
    s.Push('a');
    s.Push('b');
    s.Push('c');
    s.Push('d');
    s.Print();
    s.Pop();
    s.Print();
}
