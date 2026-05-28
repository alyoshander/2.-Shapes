#include "Shape.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Triangle.h"
#include <iostream>
#include <vector>

int main() {
    // Вектор указателей на базовый класс
    std::vector<Shape*> shapes;
    
    // Добавляем разные фигуры
    shapes.push_back(new Circle(5));
    shapes.push_back(new Rectangle(4, 6));
    shapes.push_back(new Triangle(3, 4, 5));
    
    // Единый интерфейс — разное поведение!
    std::cout << "=== Полиморфизм в действии ===\n";
    for (Shape* shape : shapes) {
        shape->printInfo();
        std::cout << "--------------------\n";
    }
    
    // Очистка памяти
    for (Shape* shape : shapes) {
        delete shape;
    }
    
    return 0;
}