Formulars (geometry reference guide)

<img width="511" height="276" alt="Screenshot 2026-12-23 at 11-48-43 geometry area volume parameter at DuckDuckGo" src="https://github.com/user-attachments/assets/10be418e-e81e-4e67-8a53-b3ccef9d1f20" />

# Geometry Formulas & C++ Reference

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


Exerses: 
https://www.education.com/resources/grade-7/worksheets/math/geometry/
https://worksheets.clipart-library.com/10th-grade-geometry-worksheets.html
