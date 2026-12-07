#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    ifstream file("/home/filedir/text.txt");
    if (!file.is_open()) {
        cout << "Cannot open /home/filedir/text.txt" << endl;
        return 1;
    }
    string line;
    while (getline(file, line)) {
        cout << line << endl;
    }
    return 0;
}
