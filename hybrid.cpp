#include <iostream>
using namespace std;


class Grandfather {
public:
    string car = "BMW";
};


class Father : public Grandfather {
};


class Daughter : public Father {
};


class Grandson : public Father {
};

int main() {
    Grandson gs;

    // Accessing car from Grandfather
    cout << "Grandson's grandfather car: " << gs.car << endl;

    return 0;
}
