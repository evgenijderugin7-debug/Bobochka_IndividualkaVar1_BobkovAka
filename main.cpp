#include <iostream>
#include <vector>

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

int main() {
    int N;
    
    cout << "Введите количество мостов N (1..1000): ";
    cin >> N;
    
    if (cin.fail() || N < 1 || N > 1000) {
        cerr << "Ошибка: N должно быть от 1 до 1000" << endl;
        return 1;
    }
    
    vector<int> heights(N);
    
    cout << "Введите высоты " << N << " мостов: " << endl;
    for (int i = 0; i < N; ++i) {
        cin >> heights[i];
        if (cin.fail() || heights[i] < 0 || heights[i] > 10000) {
            cerr << "Ошибка: высота должна быть от 0 до 10000" << endl;
            return 1;
        }
    }
    
    int result = checkBridges(heights);
    
    if (result == 0) {
        cout << "Nocrash" << endl;
    } else {
        cout << "Crash " << result << endl;
    }
    
    return 0;
}