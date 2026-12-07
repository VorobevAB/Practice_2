#include <cstdlib>
#include <iostream>

using namespace std;

int main() {
    const char* username = getenv("USERNAME");
    if (username == nullptr) {
        cout << "USERNAME is not set" << endl;
        return 1;
    }
    cout << "USERNAME = " << username << endl;
    return 0;
}
