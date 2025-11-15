#include <iostream>
using namespace std;

class Stack {
private:
    int* tab;        
    int top;        
    int capacity;    

public:
    
    Stack(int size = 20) : top(-1), capacity(size) {
        tab = new int[size];
    }
 
    Stack(const Stack& s) : top(s.top), capacity(s.capacity) {
        tab = new int[capacity];
        for (int i = 0; i <= top; ++i)
            tab[i] = s.tab[i];
    }

     
    ~Stack() {
        delete[] tab;
    }

    
    Stack& operator=(const Stack&) = delete;

     
    Stack& operator<<(int n) {
        if (top < capacity - 1) {
            tab[++top] = n;
        }  
        return *this;
    }

     
    Stack& operator>>(int& n) {
        if (top >= 0) {
            n = tab[top--];
        }  
        return *this;
    }

     
    int operator++(int) {
        return (top == capacity - 1) ? 1 : 0;
    }

    
    int operator--(int) {
        return (top == -1) ? 1 : 0;
    }

    
    void affiche() const {
        cout << "Pile [ ";
        for (int i = 0; i <= top; ++i)
            cout << tab[i] << " ";
        cout << "] sommet=" << top << endl;
    }
};

// Test
int main() {
    Stack p(5);           
    p << 10 << 20 << 30;  
    p.affiche();

    int x, y;
    p >> x >> y;           
    cout << "x=" << x << " y=" << y << endl;

    p << 40;
    p.affiche();

    cout << "Pile pleine ? " << p++ << endl;
    cout << "Pile vide ? " << p-- << endl;

    return 0;
}
