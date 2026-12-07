#include <filesystem>
#include <iostream>

using namespace std;

int main(int argc, char* argv[]) {
    cout << "Current Directory: " << filesystem::current_path() << endl;
    cout << "Program Path: " << filesystem::absolute(argv[0]).parent_path() << endl;
    return 0;
}
