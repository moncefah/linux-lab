#include<stdio.h>
#include<stdlib.h>
#include <time.h>
#include <math.h>

double simPi(int nbPoints);
int main(){
    double pi = M_PI;
    int points[] = {1000, 1000000, 1000000000};
    srand(time(NULL));
    for (int i = 0; i < 3; i++) {
        double pi = simPi(points[i]);
        double error = fabs(pi - M_PI);

        printf("Points: %d\n", points[i]);
        printf("Estimated PI: %.15f\n", pi);
        printf("Absolute error: %.15f\n\n", error);
    }
    return 0;
}

double simPi(int nbPoints){
    int nbPointsExt = 0;
    int nbPointsInt = 0;
    for(int i = 0; i < nbPoints; i++){
        double x = (double) rand() / RAND_MAX;
        double y = (double) rand() / RAND_MAX;
        if (x*x + y*y <= 1) nbPointsInt++;
    }
    return 4.0 * nbPointsInt / nbPoints;
}