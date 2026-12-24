#include <iostream>
#include <cmath> 

//DDI
int main() {
//Find a how tall the tree is (we measure angle with protractor and distance using a distance laser meter)
int angleDeg = 45;
double c = 20;
double PI = 3.14159;
double angleRad = angleDeg * (PI/180);
double a = c * sin(angleRad);
std::cout << "The tree is " << a << " long." << '\n';

//find missing angle , when we know two sides
double sideA = 30;
double sideB = 40;
double sideC = sqrt(pow(sideA, 2) + pow(sideB, 2));
//convert radians to degree
double radianToDegree = acos(sideB/sideC) * (180/PI);
std::cout << "the angel is " << radianToDegree << " %" <<'\n';

//find the 3rd side if you know 2 sides-- using pythagorean theorem
double aSide1 = 10;
double bSide2 = 16;
double cSide3 = sqrt(pow(aSide1, 2) + pow(bSide2, 2));
std::cout << "The hypotenuse is " << cSide3;
return 0;  
}



