# Formulas (Geometry and Trigonometry reference guide)
### Built-in C++ Options
* **Depending on which version of C++ you are using, you don't even have to type out the PI digits yourself:
* **C++20 and newer (Recommended):** Include `<numbers>` and use `std::numbers::pi`.
* **Older C++ versions:** Many compilers support `M_PI` from `<cmath>` (though on Windows/MSVC you sometimes need `#define _USE_MATH_DEFINES` before `#include <cmath>`).


<img width="511" height="276" alt="Screenshot 2026-12-23 at 11-48-43 geometry area volume parameter at DuckDuckGo" src="https://github.com/user-attachments/assets/10be418e-e81e-4e67-8a53-b3ccef9d1f20" />

## Geometry Math Formulas & C++ Reference

A quick reference guide for standard 2D and 3D geometric formulas alongside their C++ implementations (`<cmath>`).

> **Abbreviations:** `perim` = Perimeter, `circ` = Circumference, `vol` = Volume, `sa` = Surface Area.

---

## 2D Shapes (Area & Perimeter)

### Square
* **Parameters:** Side $s$
* **Math Area:** $s^2$
* **Math Perimeter:** $4s$
```cpp
double area = s * s;
double perim = 4 * s;
```

### Rectangle
* **Parameters:** Length $l$, Width $w$
* **Math Area:** $l \times w$
* **Math Perimeter:** $2(l + w)$
```cpp
double area = l * w;
double perim = 2 * (l + w);
```

### Triangle
* **Parameters:** Base $b$, Height $h$, Sides $a, b, c$
* **Math Area:** $\frac{1}{2}bh$
* **Math Heron's Area:** $\sqrt{s(s - a)(s - b)(s - c)}$ where $s = \frac{a + b + c}{2}$
* **Math Perimeter:** $a + b + c$
```cpp
double area = 0.5 * b * h;
double s = (a + b + c) / 2.0;
double heron = sqrt(s * (s - a) * (s - b) * (s - c));
double perim = a + b + c;
```

### Circle
* **Parameters:** Radius $r$
* **Math Area:** $\pi r^2$
* **Math Circumference:** $2\pi r$
```cpp
double area = M_PI * r * r;
double circ = 2 * M_PI * r;
```

### Parallelogram
* **Parameters:** Base $b$, Height $h$, Side $a$
* **Math Area:** $b \times h$
* **Math Perimeter:** $2(a + b)$
```cpp
double area = b * h;
double perim = 2 * (a + b);
```

### Trapezoid
* **Parameters:** Bases $b_1, b_2$, Height $h$, Sides $a, c$
* **Math Area:** $\frac{1}{2}(b_1 + b_2)h$
* **Math Perimeter:** $a + b_1 + c + b_2$
```cpp
double area = 0.5 * (b1 + b2) * h;
double perim = a + b1 + c + b2;
```

### Ellipse
* **Parameters:** Semi-axes $a, b$
* **Math Area:** $\pi ab$
* **Math Perimeter (approx):** $\pi(3(a + b) - \sqrt{(3a + b)(a + 3b)})$
```cpp
double area = M_PI * a * b;
double perim = M_PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
```

### Regular Polygon
* **Parameters:** $n$ sides of length $s$
* **Math Area:** $\frac{n \cdot s^2}{4 \tan(\pi / n)}$
* **Math Perimeter:** $n \cdot s$
```cpp
double area = (n * s * s) / (4.0 * tan(M_PI / n));
double perim = n * s;
```

---

## 3D Shapes (Volume & Surface Area `sa`)

### Cube
* **Parameters:** Side $s$
* **Math Volume:** $s^3$
* **Math Surface Area:** $6s^2$
```cpp
double vol = pow(s, 3);
double sa = 6 * s * s;
```

### Rectangular Prism
* **Parameters:** Length $l$, Width $w$, Height $h$
* **Math Volume:** $l \times w \times h$
* **Math Surface Area:** $2(lw + lh + wh)$
```cpp
double vol = l * w * h;
double sa = 2 * (l * w + l * h + w * h);
```

### Sphere
* **Parameters:** Radius $r$
* **Math Volume:** $\frac{4}{3}\pi r^3$
* **Math Surface Area:** $4\pi r^2$
```cpp
double vol = (4.0 / 3.0) * M_PI * pow(r, 3);
double sa = 4 * M_PI * r * r;
```

### Cylinder
* **Parameters:** Radius $r$, Height $h$
* **Math Volume:** $\pi r^2 h$
* **Math Surface Area:** $2\pi r(r + h)$
```cpp
double vol = M_PI * r * r * h;
double sa = 2 * M_PI * r * (r + h);
```

### Cone
* **Parameters:** Radius $r$, Height $h$, Slant $l = \sqrt{r^2 + h^2}$
* **Math Volume:** $\frac{1}{3}\pi r^2 h$
* **Math Surface Area:** $\pi r(r + l)$
```cpp
double vol = (1.0 / 3.0) * M_PI * r * r * h;
double l = hypot(r, h);
double sa = M_PI * r * (r + l);
```

### Square Pyramid
* **Parameters:** Base $b$, Height $h$, Slant $l = \sqrt{(b/2)^2 + h^2}$
* **Math Volume:** $\frac{1}{3}b^2 h$
* **Math Surface Area:** $b^2 + 2bl$
```cpp
double vol = (1.0 / 3.0) * b * b * h;
double l = hypot(b / 2.0, h);
double sa = (b * b) + (2 * b * l);
```

### Torus
* **Parameters:** Major radius $R$, Minor radius $r$
* **Math Volume:** $2\pi^2 R r^2$
* **Math Surface Area:** $4\pi^2 R r$
```cpp
double vol = 2 * pow(M_PI, 2) * R * r * r;
double sa = 4 * pow(M_PI, 2) * R * r;
```


## Exerses: 
### https://www.education.com/resources/grade-7/worksheets/math/geometry/
### https://worksheets.clipart-library.com/10th-grade-geometry-worksheets.html

---------

# Trigonometry Math Formulas & C++ Reference

<img width="601" height="417" alt="Screenshot 2026-12-23 at 12-07-15 trigonometry at DuckDuckGo" src="https://github.com/user-attachments/assets/3a696d8f-fd4c-48da-a624-e5c55b66cb8d" />

A quick reference guide for standard trigonometric formulas, identities, and triangle laws alongside their C++ implementations (`<cmath>`).

> **Important C++ Note:** Standard `<cmath>` functions (`sin`, `cos`, `tan`, `asin`, `acos`, `atan`) operate strictly in **radians**. Always convert degrees to radians before passing angles into them.

---
## Types of Triangels
<img width="1280" height="720" alt="Notes_261224_093520_e0d" src="https://github.com/user-attachments/assets/e9b7add1-2600-4451-863f-3be864a62da3" />

## Angle Conversions

### Degrees to Radians
* **Parameters:** Angle in degrees $\theta_{\text{deg}}$
* **Math Formula:** $\theta_{\text{rad}} = \theta_{\text{deg}} \times \frac{\pi}{180}$
```cpp
double rad = deg * (M_PI / 180.0);
```

### Radians to Degrees
* **Parameters:** Angle in radians $\theta_{\text{rad}}$
* **Math Formula:** $\theta_{\text{deg}} = \theta_{\text{rad}} \times \frac{180}{\pi}$
```cpp
double deg = rad * (180.0 / M_PI);
```

---

## Pythagorean Theorem Formulas
<img width="1200" height="672" alt="Notes_261224_092731_be3" src="https://github.com/user-attachments/assets/9c69f8a4-014f-4931-aada-16e4cf73671d" />
* **Legs (a and b): The two shorter sides that meet to form the 90° right angle (like the corner of a square).
* **Hypotenuse (c): The longest side, which sits directly opposite the 90° corner.
# Pythagorean Theorem: Math vs. C++

### 1. Standard Form (Hypotenuse)
* **Math Hypotenuse:** $c = \sqrt{a^2 + b^2}$
```cpp
double c = std::hypot(a, b); // Safer than std::sqrt(a*a + b*b)
```

### 2. Rearranged Forms (Missing Leg)
* **Math Leg $a$:** $a = \sqrt{c^2 - b^2}$
* **Math Leg $b$:** $b = \sqrt{c^2 - a^2}$
```cpp
double a = std::sqrt((c * c) - (b * b));
double b = std::sqrt((c * c) - (a * a));
```

### 3. 2D Coordinate Distance
* **Math 2D Distance:** $d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2}$
```cpp
double dist2D = std::hypot(x2 - x1, y2 - y1);
```

### 4. 3D Space Diagonal
* **Math 3D Diagonal:** $d = \sqrt{a^2 + b^2 + c^2}$
```cpp
double diag3D = std::hypot(a, b, c); // Requires C++17 or newer
```

### 5. Converse Check (Right Triangle Test)
* **Math Right Check:** $a^2 + b^2 = c^2$ (where $c$ is the longest side)
* **Math Acute Check:** $a^2 + b^2 > c^2$
* **Math Obtuse Check:** $a^2 + b^2 < c^2$
```cpp
bool isRight  = std::abs((a * a + b * b) - (c * c)) < 1e-9;
bool isAcute  = (a * a + b * b) > (c * c);
bool isObtuse = (a * a + b * b) < (c * c);
```


---

## Right-Angled Triangle Ratios (SOH-CAH-TOA)

> **Parameters:** Opposite side $O$, Adjacent side $A$, Hypotenuse $H$, Angle $\theta$ (in radians)

### Primary Ratios (Sine, Cosine, Tangent)
* **Math Sine:** $\sin(\theta) = \frac{O}{H}$
* **Math Cosine:** $\cos(\theta) = \frac{A}{H}$
* **Math Tangent:** $\tan(\theta) = \frac{O}{A}$
```cpp
double sinVal = sin(theta); // or O / H
double cosVal = cos(theta); // or A / H
double tanVal = tan(theta); // or O / A
```

### Reciprocal Ratios (Cosecant, Secant, Cotangent)
* **Math Cosecant:** $\csc(\theta) = \frac{1}{\sin(\theta)} = \frac{H}{O}$
* **Math Secant:** $\sec(\theta) = \frac{1}{\cos(\theta)} = \frac{H}{A}$
* **Math Cotangent:** $\cot(\theta) = \frac{1}{\tan(\theta)} = \frac{A}{O}$
```cpp
double cscVal = 1.0 / sin(theta);
double secVal = 1.0 / cos(theta);
double cotVal = 1.0 / tan(theta);
```

### Inverse Ratios (Finding Angles)
* **Math Arcsine:** $\theta = \arcsin\left(\frac{O}{H}\right)$
* **Math Arccosine:** $\theta = \arccos\left(\frac{A}{H}\right)$
* **Math Arctangent:** $\theta = \arctan\left(\frac{O}{A}\right)$
* **Math 2-Argument Arctangent (Quadrant-safe):** $\theta = \text{atan2}(y, x)$
```cpp
double angleFromSin = asin(O / H);
double angleFromCos = acos(A / H);
double angleFromTan = atan(O / A);
double quadrantSafeAngle = atan2(y, x); // Returns angle in [-pi, pi]
```

---

## Non-Right Triangles (Oblique Triangles)

> **Parameters:** Sides $a, b, c$ opposite to angles $A, B, C$ (in radians)

### Law of Sines
* **Math Formula:** $\frac{a}{\sin(A)} = \frac{b}{\sin(B)} = \frac{c}{\sin(C)}$
* **Solve for Side $b$:** $b = \frac{a \cdot \sin(B)}{\sin(A)}$
* **Solve for Angle $B$:** $B = \arcsin\left(\frac{b \cdot \sin(A)}{a}\right)$
```cpp
double sideB = (a * sin(B)) / sin(A);
double angleB = asin((b * sin(A)) / a);
```

### Law of Cosines
* **Solve for Side $c$:** $c = \sqrt{a^2 + b^2 - 2ab\cos(C)}$
* **Solve for Angle $C$:** $C = \arccos\left(\frac{a^2 + b^2 - c^2}{2ab}\right)$
```cpp
double sideC = sqrt(a * a + b * b - 2 * a * b * cos(C));
double angleC = acos((a * a + b * b - c * c) / (2 * a * b));
```

### Triangle Area (SAS Formula)
* **Math Area:** $\text{Area} = \frac{1}{2}ab\sin(C)$
```cpp
double area = 0.5 * a * b * sin(C);
```

---

## Fundamental Identities

### Pythagorean Identities
* **Identity 1:** $\sin^2(\theta) + \cos^2(\theta) = 1$
* **Identity 2:** $1 + \tan^2(\theta) = \sec^2(\theta)$
* **Identity 3:** $1 + \cot^2(\theta) = \csc^2(\theta)$
```cpp
double one = pow(sin(theta), 2) + pow(cos(theta), 2);
```

### Double-Angle Identities
* **Double Sine:** $\sin(2\theta) = 2\sin(\theta)\cos(\theta)$
* **Double Cosine:** $\cos(2\theta) = \cos^2(\theta) - \sin^2(\theta)$
* **Double Tangent:** $\tan(2\theta) = \frac{2\tan(\theta)}{1 - \tan^2(\theta)}$
```cpp
double sin2Theta = 2 * sin(theta) * cos(theta);
double cos2Theta = pow(cos(theta), 2) - pow(sin(theta), 2);
double tan2Theta = (2 * tan(theta)) / (1 - pow(tan(theta), 2));
```

### Half-Angle Identities
* **Half Sine:** $\sin\left(\frac{\theta}{2}\right) = \pm\sqrt{\frac{1 - \cos(\theta)}{2}}$
* **Half Cosine:** $\cos\left(\frac{\theta}{2}\right) = \pm\sqrt{\frac{1 + \cos(\theta)}{2}}$
* **Half Tangent:** $\tan\left(\frac{\theta}{2}\right) = \frac{1 - \cos(\theta)}{\sin(\theta)}$
```cpp
double sinHalf = sqrt((1.0 - cos(theta)) / 2.0);
double cosHalf = sqrt((1.0 + cos(theta)) / 2.0);
double tanHalf = (1.0 - cos(theta)) / sin(theta);
```

### Sum & Difference Identities
* **Sine Sum/Diff:** $\sin(\alpha \pm \beta) = \sin(\alpha)\cos(\beta) \pm \cos(\alpha)\sin(\beta)$
* **Cosine Sum/Diff:** $\cos(\alpha \pm \beta) = \cos(\alpha)\cos(\beta) \mp \sin(\alpha)\sin(\beta)$
* **Tangent Sum/Diff:** $\tan(\alpha \pm \beta) = \frac{\tan(\alpha) \pm \tan(\beta)}{1 \mp \tan(\alpha)\tan(\beta)}$
```cpp
double sinSum = sin(alpha) * cos(beta) + cos(alpha) * sin(beta);
double cosSum = cos(alpha) * cos(beta) - sin(alpha) * sin(beta);
double tanSum = (tan(alpha) + tan(beta)) / (1.0 - tan(alpha) * tan(beta));
```

---

## Circle & Wave Equations

### Arc Length & Sector Area
* **Parameters:** Radius $r$, Central angle $\theta$ (in radians)
* **Math Arc Length:** $s = r\theta$
* **Math Sector Area:** $A = \frac{1}{2}r^2\theta$
```cpp
double arcLength = r * theta;
double sectorArea = 0.5 * r * r * theta;
```

### Sinusoidal Wave Equation
* **Parameters:** Amplitude $A$, Angular frequency $\omega$, Phase shift $\phi$, Vertical shift $D$, Time $t$
* **Math Formula:** $y(t) = A\sin(\omega t + \phi) + D$
```cpp
double y = A * sin(omega * t + phi) + D;
```

---

## C++ Compiler Boilerplate

To ensure `M_PI` compiles on every compiler (including MSVC on Windows), include this header guard at the top of your file:

```cpp
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
```
### summary c++ formulas for right triangle
<img width="3358" height="1340" alt="Screenshot_20261224_093253_Samsung Notes" src="https://github.com/user-attachments/assets/848d6b23-7f7e-490a-b94b-6ca6ab8fdb9a" />

## Exerces
### https://www.mathsisfun.com/algebra/trigonometry.html
### https://www.mathsisfun.com/sine-cosine-tangent.html

<img width="973" height="690" alt="Screenshot 2026-12-23 at 12-05-33 Sine Cosine Tangent" src="https://github.com/user-attachments/assets/816de053-beac-4e7d-be50-9101b7561ebf" />

