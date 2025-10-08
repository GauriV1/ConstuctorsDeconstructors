#include <iostream>
#include "bag2.hpp"

using namespace std;
using namespace cs270;



int main() {
    bag<int> ages(20);
    ages.insert(10);
    ages.insert(30);
    cout << "Size: " << ages.size() << endl;
}