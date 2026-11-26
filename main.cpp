#include <iostream>
#include <cstdio>
using namespace std;

namespace LIST
{

    struct NODE {
        int value;
        NODE *next;
    };

    NODE *head = nullptr;
    int len = 0;

    void init() {
        head = nullptr;
        len = 0;
    }
    NODE* move(int i) {
        NODE *node = head;
        for (int position = 0; position < i; ++position) {
            node = node->next;
        }
        return node;
    }
    void insert(int i, int x) {
        NODE *node = new NODE{x, nullptr};
        if (len == 0) {
            node->next = node;
            head = node;
        } else {
            NODE *previous = move(i == 0 ? len - 1 : i - 1);
            node->next = previous->next;
            previous->next = node;
            if (i == 0) {
                head = node;
            }
        }
        ++len;
    }
    void remove(int i) {
        if (len == 1) {
            delete head;
            head = nullptr;
        } else {
            NODE *previous = move(i == 0 ? len - 1 : i - 1);
            NODE *node = previous->next;
            previous->next = node->next;
            if (i == 0) {
                head = node->next;
            }
            delete node;
        }
        --len;
    }
    void remove_insert(int i) {
        if (i == len - 1) {
            return;
        }
        if (i == 0) {
            // Rotating the head moves the first node to the end of the ring.
            head = head->next;
            return;
        }
        NODE *previous = move(i - 1);
        NODE *node = previous->next;
        NODE *tail = move(len - 1);
        previous->next = node->next;
        tail->next = node;
        node->next = head;
    }
    void get_length() {
        cout << len << '\n';
    }
    void query(int i) {
        if (i < 0 || i >= len) {
            cout << -1 << '\n';
        } else {
            cout << move(i)->value << '\n';
        }
    }
    void get_max() {
        if (len == 0) {
            cout << -1 << '\n';
            return;
        }
        int maximum = head->value;
        NODE *node = head->next;
        while (node != head) {
            if (node->value > maximum) {
                maximum = node->value;
            }
            node = node->next;
        }
        cout << maximum << '\n';
    }
    void clear() {
        while (len > 0) {
            NODE *next = head->next;
            delete head;
            --len;
            head = len == 0 ? nullptr : next;
        }
    }

}
int n;
int main()
{
    cin >> n;
    int op, x, p;
    LIST::init();
    for (int _ = 0; _ < n; ++_)
    {
        cin >> op;
        switch(op) {
            case 0:
                LIST::get_length();
                break;
            case 1:
                cin >> p >> x;
                LIST::insert(p,x);
                break;
            case 2:
                cin >> p;
                LIST::query(p);
                break;
            case 3:
                cin >> p;
                LIST::remove(p);
                break;
            case 4:
                cin >> p;
                LIST::remove_insert(p);
                break;
            case 5:
                LIST::get_max();
                break;
        }
    }
    LIST::clear();
    return 0;
}
