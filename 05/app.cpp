#include <cstdlib>

using namespace std;

int main() {
    return system("curl -s -o /dev/null -w 'Response code: %{http_code}\\n' https://example.com");
}
