#ifndef PERSON_H
#define PERSON_H

class Person
{
public:
    Person();
    void step();

    double getV() {
        return v;
    }

    double getA() {
        return a;
    }

    double getT() {
        return t;
    }

    void setA(double a) {
        this->a = a;
    }

    void setMaxSpeed(double maxV) {
        this->maxV = maxV;
    }

private:
    double a;    // 加速度
    double v;    // 速度
    double maxV; // 最大速度
    double t;    // 时间
};

#endif // PERSON_H