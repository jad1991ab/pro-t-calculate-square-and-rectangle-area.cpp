#include <iostream>
using namespace std;

void square_area() {
    cout << "Prog to calculate square area: " << endl;
    cout << "Enter square length: " << endl;
    int square_length;
    cin >> square_length;

    // Validation for positive input
    if (square_length < 1) {
        
        cout << "Input positive number" << endl; 
    }
    else {
        
        cout << "Square area = " << square_length * square_length << endl;
    }
}

void rectangle_area() {
    cout << "Prog to calculate rectangle area: " << endl;
    cout << "Enter rectangle length: " << endl;
    int rectangle_length;
    cin >> rectangle_length;

    cout << "Enter rectangle width: " << endl;
    int rectangle_width;
    cin >> rectangle_width;

    
    if (rectangle_length < 1 || rectangle_width < 1) {
        cout << "Input positive numbers" << endl;
    }
    else {
        cout << "Rectangle area = " << rectangle_length * rectangle_width << endl;
    }
}

int main() {
    square_area();
    rectangle_area();
    return 0;
}
