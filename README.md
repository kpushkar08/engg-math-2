# 📐 Engineering Mathematics II

From-scratch C implementations of the core numerical methods and integral transforms from **Engineering Mathematics II**. No libraries, no shortcuts, just the math.

## ✨ Why this project?
Textbook formulas are easy to read and hard to truly understand. Writing each algorithm by hand in C shows exactly how the math turns into working code, including where it converges, where it fails, and how accurate it really is.

## 🧩 Modules

| # | Module | File | What's inside |
| :--- | :--- | :--- | :--- |
| 1 | **Numerical Integration** | `01_integration.c` | Trapezoidal rule, Simpson's 1/3 rule |
| 2 | **Laplace Transform** | `02_laplace.c` | Numerical approximation of $\mathcal{L}\{f(t)\}$ using Simpson's 1/3 rule |
| 3 | **Curve Fitting** | `03_curve_fitting.c` | Linear least squares regression |
| 4 | **Higher-Order ODEs** | `04_higher_order_ode.c` | Heun's (Modified Euler) predictor-corrector method |

## 🔍 Method highlights
- **Trapezoidal vs. Simpson's 1/3:** compares linear piecewise approximation against parabolic arcs on the same integral to see how error drops.
- **Laplace Transform:** approximates $\mathcal{L}\{f(t)\} = \int_0^\infty e^{-st} f(t)\,dt$ over a truncated interval so you can verify analytical results numerically.
- **Linear Least Squares:** finds the best-fit line $y = mx + c$ by minimizing the sum of squared residuals.
- **Heun's Method:** improves on basic Euler by predicting the next slope and averaging it with the current one for better stability.

## 🚀 Getting started
```bash
# Clone the repository
git clone [https://github.com/kpushkar08/engg-math-2.git](https://github.com/kpushkar08/engg-math-2.git)
cd engg-math-2

# Compile any module (-lm links the math library)
gcc 01_integration.c -o integration -lm
gcc 02_laplace.c -o laplace -lm
gcc 03_curve_fitting.c -o curve_fitting -lm
gcc 04_higher_order_ode.c -o higher_order_ode -lm

# Run it
./laplace
```

## 📁 Project structure
```text
.
├── 01_integration.c       # Trapezoidal & Simpson's 1/3 rules
├── 02_laplace.c           # Numerical Laplace transform
├── 03_curve_fitting.c     # Linear least squares regression
├── 04_higher_order_ode.c  # Heun's (Modified Euler) method
├── LICENSE
└── README.md
```

## 🛠️ Possible extensions
- Simpson's 3/8 rule and Gaussian quadrature
- Polynomial and exponential curve fitting
- Fourier series coefficient calculator
- Gauss-Seidel iterative linear solver

## Author
**Pushkar Kumar** — B.Tech Computer Science & Engineering

[![GitHub](https://img.shields.io/badge/GitHub-@kpushkar08-181717?style=flat-square&logo=github)](https://github.com/kpushkar08)
[![Portfolio](https://img.shields.io/badge/Portfolio-kpushkar.netlify.app-0EA5E9?style=flat-square)](https://kpushkar.netlify.app)

## 📄 License
Released under the MIT License.

- Iteration note 2
- Iteration note 1
- Iteration note 7
- Iteration note 3
- Iteration note 4
- Iteration note 8
- Iteration note 10
- Iteration note 13
- Iteration note 9
- Iteration note 14
- Iteration note 12

<-h shutdown Updated with collaborator -->
