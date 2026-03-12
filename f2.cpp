#include <iostream>
using namespace std;

int main() {
    setlocale(0, "");
    const int rows = 10;
    const int cols = 10;

    // ANSI escape-коды для цветов
    const char* green = "\033[32m";
    const char* blue = "\033[34m";
    const char* red = "\033[31m";
    const char* magenta = "\033[35m";
    const char* reset = "\033[0m";

    // Массив цветов для каждого квадрата (по порядку: левый верх, правый верх, левый низ, правый низ)
    const char* quadColor[4] = {green, blue, red, magenta};

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            // Определяем, к какому квадрату принадлежит текущая клетка
            int quad;
            if (i < 5 && j < 5) quad = 0;       // верхний левый
            else if (i < 5 && j >= 5) quad = 1;  // верхний правый
            else if (i >= 5 && j < 5) quad = 2;  // нижний левый
            else quad = 3;                        // нижний правый

            // Вычисляем глобальные границы внутреннего квадрата 3x3 для этого quad
            int baseRow = (quad < 2) ? 0 : 5;      // начальная строка квадрата
            int baseCol = (quad % 2 == 0) ? 0 : 5; // начальный столбец квадрата

            int innerRowStart = baseRow + 1;
            int innerRowEnd   = baseRow + 3;
            int innerColStart = baseCol + 1;
            int innerColEnd   = baseCol + 3;

            if (i >= innerRowStart && i <= innerRowEnd && j >= innerColStart && j <= innerColEnd) {
                // Внутренняя область — выводим точку (цвет сбрасываем)
                cout << reset << ".";
            } else {
                // Рамка квадрата — выводим # с цветом данного квадрата
                cout << quadColor[quad] << "#";
            }

            // Разделяем символы пробелом (кроме последнего столбца)
            if (j < cols - 1) cout << " ";
        }
        cout << reset << endl; // сброс цвета и переход на новую строку
    }

    int _;
    cin >> _;
    return 0;
}
