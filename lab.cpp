#include <iostream>
using namespace std;

int main() {
    // Initial values
    int coffeeBronx = 5;
    int coffeeBrooklyn = 10;

    cout << "Before swap:" << endl;
    cout << "coffeeBronx = " << coffeeBronx << ", coffeeBrooklyn = " << coffeeBrooklyn << endl;

    // Swap the values using a temporary variable
    int temp = coffeeBronx;
    coffeeBronx = coffeeBrooklyn;
    coffeeBrooklyn = temp;

    cout << "\nAfter swap:" << endl;
    cout << "coffeeBronx = " << coffeeBronx << ", coffeeBrooklyn = " << coffeeBrooklyn << endl;

    return 0;
}
