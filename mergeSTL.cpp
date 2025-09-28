#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v1 = {1, 3, 5, 7};
    vector<int> v2 = {2, 4, 6, 8};
    vector<int> merged;
    merge(v1.begin(), v1.end(), v2.begin(), v2.end(), back_inserter(merged));
    cout << "Merged array is: ";
    for (auto value : merged) {
        cout << value << " ";
    }
    return 0;
}
