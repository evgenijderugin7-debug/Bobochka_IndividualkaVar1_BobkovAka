#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

const int BUS_HEIGHT = 437;

int checkBridges(const vector<int>& heights) {
    for (size_t i = 0; i < heights.size(); ++i) {
        if (heights[i] <= BUS_HEIGHT) {
            return static_cast<int>(i + 1);
        }
    }
    return 0;
}

void runTests() {
    cout << "Запуск тестов..." << endl;
    cout << "========================================" << endl;
    
    {
        vector<int> heights = {763};
        int result = checkBridges(heights);
        cout << "Тест 1: [763] -> ";
        assert(result == 0);
        cout << "✓ PASSED (Nocrash)" << endl;
    }
    
    {
        vector<int> heights = {763, 245, 113};
        int result = checkBridges(heights);
        cout << "Тест 2: [763, 245, 113] -> ";
        assert(result == 2);
        cout << "✓ PASSED (Crash 2)" << endl;
    }
    
    {
        vector<int> heights = {437};
        int result = checkBridges(heights);
        cout << "Тест 3: [437] -> ";
        assert(result == 1);
        cout << "✓ PASSED (Crash 1)" << endl;
    }
    
    {
        vector<int> heights = {500, 600, 437, 700};
        int result = checkBridges(heights);
        cout << "Тест 4: [500, 600, 437, 700] -> ";
        assert(result == 3);
        cout << "✓ PASSED (Crash 3)" << endl;
    }
    
    {
        vector<int> heights = {438, 1000, 500};
        int result = checkBridges(heights);
        cout << "Тест 5: [438, 1000, 500] -> ";
        assert(result == 0);
        cout << "✓ PASSED (Nocrash)" << endl;
    }
    
    {
        vector<int> heights(1000, 500);
        int result = checkBridges(heights);
        cout << "Тест 6: N=1000, все 500 -> ";
        assert(result == 0);
        cout << "✓ PASSED (Nocrash)" << endl;
    }
    
    {
        vector<int> heights = {400, 500, 600};
        int result = checkBridges(heights);
        cout << "Тест 7: [400, 500, 600] -> ";
        assert(result == 1);
        cout << "✓ PASSED (Crash 1)" << endl;
    }
    
    cout << "========================================" << endl;
    cout << "✅ Все тесты успешно пройдены!" << endl;
}

int main() {
    runTests();
    return 0;
}