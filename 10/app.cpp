#include <fstream>
#include <iostream>

using namespace std;

int main() {
    ifstream input("/home/filedir/text.txt");
    ofstream output("/home/otherfiledir/text.txt");
    if (!input.is_open() || !output.is_open()) {
        cout << "Cannot open input or output file" << endl;
        return 1;
    }
    output << input.rdbuf();
    cout << "File copied" << endl;
    return 0;
}
