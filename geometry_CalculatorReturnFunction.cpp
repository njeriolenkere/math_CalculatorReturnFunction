#include <iostream>

//DDI
double areaSquare( double length);
//formular: Area = length * length
int main() {
    double length;
    std::cout << " what is the length ? enter a number:  ";
    std::cin >> length;
    double area = areaSquare(length);

std::cout << "the area is " << area << " cm";

return 0;  
}
double areaSquare( double length){
    double result  = length * length ;
    return result;
};


