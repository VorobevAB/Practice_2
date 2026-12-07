#include <chrono>
#include <thread>

using namespace std;

int main() {
    while (true) {
        this_thread::sleep_for(chrono::seconds(60));
    }
    return 0;
}
