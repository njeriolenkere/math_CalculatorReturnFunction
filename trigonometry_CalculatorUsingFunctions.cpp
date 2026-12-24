#include <iostream>
#include <cmath> 

//Trigonomety Using fuctions // 1. Function Declaration (Prototype)
//DDI (declare, define, initialise)
double hypotenusC (double aSide1,double bSide2 );
double findthemissingAngle(double sideA, double sideB);
double findtheHeightoftheTree(int angleDeg, double c);
constexpr double PI = 3.14159265358979323846; // global pie
//---------------------

int main() {
//Find a how tall the tree is (we measure angle with protractor and distance using a distance laser meter)
int angleDeg = 45;
double c = 20;
double howtallistheTree = findtheHeightoftheTree(angleDeg, c);
std::cout << "The tree is " << howtallistheTree << " long." << '\n';

//---------------------
//find missing angle , when we know two sides
double sideA = 30;
double sideB = 40;
double MissingAngel = findthemissingAngle(sideA, sideB);
std::cout << "the angel is " << MissingAngel << " %" <<'\n';

//---------------------
//find they hypotenuse c when you know the other two sides
double aSide1 = 10;
double bSide2 = 16;
// 2. Function Call: Pass your variables in, and store the returned answer in 'hyp'
double hyp = hypotenusC(aSide1, bSide2);
std::cout << "The hypotenuse is " << hyp ;
return 0;  
}
//create a function. 
// 3. Function Definition: The actual math happens here
double hypotenusC(double aSide1,double bSide2){
double cSide3 = sqrt(pow(aSide1, 2) + pow(bSide2, 2));
return cSide3;
}

double findthemissingAngle(double sideA, double sideB){
double sideC = sqrt(pow(sideA, 2) + pow(sideB, 2));
//convert radians to degree
double radianToDegree = acos(sideB/sideC) * (180/PI);
return radianToDegree;
}

double findtheHeightoftheTree(int angleDeg, double c){
double angleRad = angleDeg * (PI/180);
double a = c * sin(angleRad);
return a;
}


    /* 

How a Function Works (Step-by-Step)

Think of a function like a blender: you put ingredients in, it mixes them up, and it pours out a finished smoothie.
1. The Declaration (Top of the file):eg double hypotenusC(double aSide1, double bSide2); tells C++ ahead of time, "Hey, a function named hypotenusC exists, it takes two double numbers, and it gives back a double." 
2. The Call (Inside main): eg double hyp = hypotenusC(aSide1, bSide2); is where you actually turn the blender on. You pass your values (10 and 16) into the parentheses. Note that you don't write double inside the parentheses when calling it—only when creating it.
3. The Execution (Bottom of the file): C++ pauses main(), jumps down to your function definition, and copies 10 into aSide1 and 16 into bSide2. It calculates cSide3 (which comes out to roughly 18.868).
4. The Return: return cSide3; sends that final number back up to main(), replacing hypotenusC(aSide1, bSide2) with 18.868, which then gets saved inside hyp.
5. Printing the Result: Finally, << hyp attaches the saved value to your std::cout statement so it prints on the screen.
    


     double hypotenusC(double aSide1, double bSide2);     [1] Compiler notes this exists, skips over it

int main() {                                              [2] Program officially starts here!
    double aSide1 = 10;                                   [3] Runs top to bottom...
    double bSide2 = 16;                                   [4] ...line by line...
    
    double hyp = hypotenusC(aSide1, bSide2);              [5] PAUSE! Jump down to [6] with 10 and 16
    
    std::cout << "The hypotenuse is " << hyp;             [9] Land back here with 18.868, then print!
    return 0;                                             [10] Program ends
}

double hypotenusC(double aSide1, double bSide2) {         [6] Jump lands here!
    double cSide3 = sqrt(pow(aSide1, 2) + pow(bSide2, 2));[7] Does the math
    return cSide3;                                        [8] Jump back up to [5] carrying the answer
}

 */


