#include <iostream>
#include <cmath>
#include <algorithm>
#include <string>
double hypotenusC(double aSide1, double bSide2); // [1] Compiler notes this exists, skips over it

int main() {                                     // [2] Program officially starts here!
    double aSide1 = 10;                          // [3] Runs top to bottom...
    double bSide2 = 16;                          // [4] ...line by line...
    
    double hyp = hypotenusC(aSide1, bSide2);     // [5] PAUSE! Jump down to [6] with 10 and 16
    
    std::cout << "The hypotenuse is " << hyp;    // [9] Land back here with 18.868, then print!
    return 0;                                    // [10] Program ends
}

double hypotenusC(double aSide1, double bSide2) {// [6] Jump lands here!
    double cSide3 = sqrt(pow(aSide1, 2) + pow(bSide2, 2)); // [7] Does the math
    return cSide3;                               // [8] Jump back up to [5] carrying the answer
}
// function can return a value eg return cSide3; --- return type should match data type being returned


 /*
In C++, return 0; at the end of main() tells the operating system that your program finished running successfully with no errors.
Think of it like a thumbs-up from your program back to your computer or terminal when everything goes smoothly.

Why 0 specifically?

• 0 = Success: By convention in C++ and operating systems, returning 0 means "everything worked."
• Non-zero (1, -1, etc.) = Error or problem: Returning another number usually signals that something went wrong or stopped early.

example:
int main() {
    // Your program runs here...

    return 0; // Signals "finished cleanly"
}
in any function in C++ (including main) can return a value, as long as the type of value you return matches the return type written in front of the function's name.
*/
