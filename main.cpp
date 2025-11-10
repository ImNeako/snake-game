#include <iostream>
#include <vector>

using namespace std;

int main() {
    // Board Dimensions
    int width = 40;
    int height = 20;

    // Snake head position
    int headX = width / 4;
    int headY = height / 2;

    // Fruit Position
    srand(time(0)); // Seed for random number generation
    int fruitX = rand() % width;
    int fruitY = rand() % height;

    cout << "Snake Game Booting Up..." << endl;

    // Display the initial board
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            // Top and Bottom Borders
            if (i == 0 || i == height - 1) {
                cout << "-";
            } 
            // Left and Right Borders
            else if (j == 0 || j == width - 1) {
            cout << ".";
            }
            else if (i == headX && j == headY) {
                cout << "o"; // Snake Head
            }
            else if(i == fruitX && j == fruitY) {
                cout << "*"; // Fruit
            }
            else {
                 cout << " "; // Empty Space
            }
        }
        cout << endl;
    }


    return 0;
}
