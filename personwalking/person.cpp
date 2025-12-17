#include "person.h"

Person::Person()
{
    this->v = 0;
    this->t = 0;
}

void Person::step()
{
    this->v += this->a * this->t * this->t / 2;
    double dt = 0.1;
    t += dt;
    if (this->v > maxV && a > 0) {
        this->t = 0;
        a = -a;
    }
    if (this->v <= 0 && a < 0) {
        this->t = 0;
        a = -a;
        v = 0;
    }
}