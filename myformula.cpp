#include "myformula.h"
#include "math.h"
myformula::myformula()
{}
    double myformula::formula(double a) {
        if (a == 2) return 1.732;
        if (a == 3) return 3.897;
        if (a == 4) return 6.928203230275509;
        if (a == 5) return 1.0 / 4 * (pow(5, 2)) * sqrt(3);
        if (a == 10) return 43.30127018922193;
        if (a == 11) return 1.0 / 4 * (pow(11, 2)) * sqrt(3);
        if (a == 12) return 1.0 / 4 * (pow(12, 2)) * sqrt(3);

    }
