Formulars (geometry reference guide)

<img width="511" height="276" alt="Screenshot 2026-12-23 at 11-48-43 geometry area volume parameter at DuckDuckGo" src="https://github.com/user-attachments/assets/10be418e-e81e-4e67-8a53-b3ccef9d1f20" />


2D Shapes (Area & Perimeter)

Square (Side s)
Math Area: s^2
Math Perimeter: 4s
C++: double area = s * s;
C++: double perim = 4 * s;

Rectangle (Length l, Width w)
Math Area: l * w
Math Perimeter: 2(l + w)
C++: double area = l * w;
C++: double perim = 2 * (l + w);

Triangle (Base b, Height h, Sides a, b, c)
Math Area: (1/2) * b * h
Math Heron's Area: sqrt(s(s - a)(s - b)(s - c)) where s = (a + b + c) / 2
Math Perimeter: a + b + c
C++: double area = 0.5 * b * h;
C++: double s = (a + b + c) / 2.0; double heron = sqrt(s*(s-a)*(s-b)*(s-c));
C++: double perim = a + b + c;

Circle (Radius r)
Math Area: pi * r^2
Math Circumference: 2 * pi * r
C++: double area = M_PI * r * r;
C++: double circ = 2 * M_PI * r;

Parallelogram (Base b, Height h, Side a)
Math Area: b * h
Math Perimeter: 2(a + b)
C++: double area = b * h;
C++: double perim = 2 * (a + b);

Trapezoid (Bases b1, b2, Height h, Sides a, c)
Math Area: (1/2) * (b1 + b2) * h
Math Perimeter: a + b1 + c + b2
C++: double area = 0.5 * (b1 + b2) * h;
C++: double perim = a + b1 + c + b2;

Ellipse (Semi-axes a, b)
Math Area: pi * a * b
Math Perimeter (approx): pi * (3(a + b) - sqrt((3a + b)(a + 3b)))
C++: double area = M_PI * a * b;
C++: double perim = M_PI * (3*(a+b) - sqrt((3*a+b)*(a+3*b)));

Regular Polygon (n sides of length s)
Math Area: (n * s^2) / (4 * tan(pi / n))
Math Perimeter: n * s
C++: double area = (n * s * s) / (4.0 * tan(M_PI / n));
C++: double perim = n * s;

3D Shapes (Volume & Surface Area sa)
Cube (Side s)
Math Volume: s^3
Math Surface Area: 6s^2
C++: double vol = pow(s, 3);
C++: double sa = 6 * s * s;

Rectangular Prism (Length l, Width w, Height h)
Math Volume: l * w * h
Math Surface Area: 2(lw + lh + wh)
C++: double vol = l * w * h;
C++: double sa = 2 * (l*w + l*h + w*h);

Sphere (Radius r)
Math Volume: (4/3) * pi * r^3
Math Surface Area: 4 * pi * r^2
C++: double vol = (4.0 / 3.0) * M_PI * pow(r, 3);
C++: double sa = 4 * M_PI * r * r;

Cylinder (Radius r, Height h)
Math Volume: pi * r^2 * h
Math Surface Area: 2 * pi * r * (r + h)
C++: double vol = PI * r * r * h;
C++: double sa = 2 * M_PI * r * (r + h);

Cone (Radius r, Height h, Slant l = sqrt(r^2 + h^2))
Math Volume: (1/3) * pi * r^2 * h
Math Surface Area: pi * r * (r + l)
C++: double vol = (1.0 / 3.0) * M_PI * r * r * h;
C++: double l = hypot(r, h); double sa = M_PI * r * (r + l);

Square Pyramid (Base b, Height h, Slant l = sqrt((b/2)^2 + h^2))
Math Volume: (1/3) * b^2 * h
Math Surface Area: b^2 + 2bl
C++: double vol = (1.0 / 3.0) * b * b * h;
C++: double l = hypot(b / 2.0, h); double sa = (b * b) + (2 * b * l);

Torus (Major radius R, Minor radius r)
Math Volume: 2 * pi^2 * R * r^2
Math Surface Area: 4 * pi^2 * R * r
C++: double vol = 2 * pow(M_PI, 2) * R * r * r;
C++: double sa = 4 * pow(M_PI, 2) * R * r;

Exerses: 
https://www.education.com/resources/grade-7/worksheets/math/geometry/
https://worksheets.clipart-library.com/10th-grade-geometry-worksheets.html
