#include <iostream>
using namespace std;

// Node structure for non-zero elements
struct Node {
    int row;
    int col;
    int value;
    Node* next;
};

// Sparse Matrix class using LinkedList
class SparseMatrix {
    Node* head;
    int rows, cols;

public:
    SparseMatrix(int r, int c) {
        rows = r;
        cols = c;
        head = nullptr;
    }

    void insert(int r, int c, int val) {
        Node* newNode = new Node{r, c, val, nullptr};
        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    void read() {
        int n, r, c, val;
        cout << "Enter number of non-zero elements: ";
        cin >> n;
        cout << "Enter row, column, and value for each non-zero element:\n";
        for (int i = 0; i < n; i++) {
            cin >> r >> c >> val;
            insert(r, c, val);
        }
    }

    void display() {
        Node* temp = head;
        cout << "\nSparse Matrix:\n";
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (temp && temp->row == i && temp->col == j) {
                    cout << temp->value << " ";
                    temp = temp->next;
                } else {
                    cout << "0 ";
                }
            }
            cout << endl;
        }
    }

    ~SparseMatrix() {
        Node* temp;
        while (head) {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    SparseMatrix sm(r, c);
    sm.read();
    sm.display();

    return 0;
}
