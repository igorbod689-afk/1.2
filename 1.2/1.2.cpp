#include <iostream>
using namespace std;

class Rectangle {
private:
    double height;  // висота
    double width;   // ширина

public:
    // Конструктор за замовчуванням
    Rectangle() : height(1.0), width(1.0) {}

    // Конструктор з параметрами
    Rectangle(double h, double w) {
        setHeight(h);
        setWidth(w);
    }

    // Метод встановлення висоти
    void setHeight(double h) {
        if (h > 0) {
            height = h;
        }
        else {
            cout << "Помилка: висота повинна бути додатною!" << endl;
        }
    }

    // Метод встановлення ширини
    void setWidth(double w) {
        if (w > 0) {
            width = w;
        }
        else {
            cout << "Помилка: ширина повинна бути додатною!" << endl;
        }
    }

    // Метод отримання висоти
    double getHeight() const {
        return height;
    }

    // Метод отримання ширини
    double getWidth() const {
        return width;
    }

    // Метод обчислення площі
    double area() const {
        return height * width;
    }

    // Метод обчислення периметру
    double perimeter() const {
        return 2 * (height + width);
    }

    // Метод виведення даних
    void display() const {
        cout << "Висота: " << height << endl;
        cout << "Ширина: " << width << endl;
        cout << "Площа: " << area() << endl;
        cout << "Периметр: " << perimeter() << endl;
    }
};

// Приклад використання
int main() {
    Rectangle rect(5, 10);

    rect.display();

    cout << "\nСпроба встановити некоректні значення:" << endl;
    rect.setHeight(-3); // Помилка
    rect.setWidth(0);   // Помилка

    cout << "\nПісля спроби некоректного встановлення:" << endl;
    rect.display();

    return 0;
}