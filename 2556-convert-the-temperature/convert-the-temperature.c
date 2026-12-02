
#include <stdlib.h>



double* convertTemperature(double celsius, int* returnSize) {

    double *ans = (double*)malloc(2 * sizeof(double));

    double kelvin = celsius + 273.15;
    double fahrenheit = (celsius * 1.8) + 32;

    ans[0] = kelvin;
    ans[1] = fahrenheit;

    *returnSize = 2;

    return ans;
}
