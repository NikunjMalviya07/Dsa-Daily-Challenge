#include <iostream>
using namespace std;

class Singleton {

private:

    inline static int count = 0;

    Singleton() {
        cout << "Object Created!" << endl;
        count = 1;
    }

public:

    static void createObject() {

        if (count == 0) {
            Singleton obj;
        }
        else {
            cout << "Object already exists!" << endl;
        }
    }
};

int main() {

    Singleton::createObject();
    Singleton::createObject();
    Singleton::createObject();

    return 0;
}