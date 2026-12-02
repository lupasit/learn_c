#include <iostream>

int sum(int a, int b) {
    return a + b;
}
double sum(double a, double b) {
    return a + b;
}
int square(int a) {
    return a * a;
}
int maxNumber(int a, int b) {
    return a > b ? a : b;
}
bool isEven(int a) {
    return a % 2 == 0;
}
void swap(int& a, int& b) {
    int a1 = a;
    a = b;
    b = a1;
}
double average(double a, double b) {
    return sum(a,b)/2;
}
void printNumbers(int start,int end) {
    for (int i = start; i <= end; i++) {
        std::cout << i << " ";
    }
}
bool isPrime(int num) {
    for (int i = 2; i < num;i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}
int countDigits(int n) {
    int res = 0;
    while (n > 0) {
        n = n / 10;
        res++;

    }
    return res;
}
int reverseNumber(int n) {
    int res = 0;
    while (n > 0) {
        int digit = n % 10;
        n = n / 10;
        res = res * 10 + digit;
    }
    return res;
}
double calculate(double a,double b,char c) {
    switch (c) {
        case '+':
            return sum(a,b);
        case '-':
            return a-b;
        case '*':
            return a*b;
        case '/':
            if (b == 0) {
                std::cout << "Division by zero!" << std::endl;
            } else {
                return a/b;
            }
    }
}
int power(int a,int c = 2 ) {
    int res = 1;
    for (int i =0; i < c; ++i) {
        res *= a;
    }
    return res;
}
enum class EngineState  {
    OFF,
    STARTING,
    RUNNING,
    FAILURE,
};
void showEngineState(EngineState state) {
    switch (state) {
        case EngineState::OFF:
            std::cout << "OFF" << std::endl;
            break;
        case EngineState::STARTING:
            std::cout << "STARTING" << std::endl;
            break;
        case EngineState::RUNNING:
            std::cout << "RUNNING" << std::endl;
            break;
        case EngineState::FAILURE:
            std::cout << "FAILURE" << std::endl;
            break;
    }
}
enum class FlightPhase {
    GROUND,
    TAKEOFF,
    CLIMB,
    CRUISE,
    DESCENT,
    LANDING,
    UNKNOWN
};
void showFlightPhase(FlightPhase phase) {
    switch (phase) {
        case FlightPhase::GROUND:
            std::cout << "GROUND" << std::endl;
            break;
        case FlightPhase::TAKEOFF:
            std::cout << "TAKEOFF" << std::endl;
            break;
        case FlightPhase::CLIMB:
            std::cout << "CLIMB" << std::endl;
            break;
        case FlightPhase::CRUISE:
            std::cout << "CRUISE" << std::endl;
            break;
        case FlightPhase::DESCENT:
            std::cout << "DESCENT" << std::endl;
            break;
        case FlightPhase::LANDING:
            std::cout << "LANDING" << std::endl;
            break;
        default:
            std::cout << "UNKNOWN" << std::endl;
            break;
    }
}
bool canTakeoff(FlightPhase phase) {
    return phase == FlightPhase::GROUND;
}
FlightPhase nextFlightPhase(FlightPhase phase) {
    switch (phase) {
        case FlightPhase::GROUND:
            return FlightPhase::TAKEOFF;

        case FlightPhase::TAKEOFF:
            return FlightPhase::CLIMB;

        case FlightPhase::CLIMB:
            return FlightPhase::CRUISE;

        case FlightPhase::CRUISE:
            return FlightPhase::DESCENT;

        case FlightPhase::DESCENT:
            return FlightPhase::LANDING;

        case FlightPhase::LANDING:
            return FlightPhase::GROUND;

        default:
           return FlightPhase::UNKNOWN;
    }
}
void changeValue(int* ptr) {
    if (ptr == nullptr) {
        std::cout << "Pointer is empty" << std::endl;
    } else {
        *ptr = 500;
    }
}
void updateEngine(int& rpm,int& temp) {
    rpm += 200;
    temp += 5;
}
// const int* ptr нельзя менять значение через указатель
// int* const ptr нельзя изменить сам указатель
// const int* const ptr нельзя изменить значение через него и его
void showRPM(const int* rpm) {
    if (rpm == nullptr) {
        std::cout << "Pointer is empty" << std::endl;
    } else {
        std::cout << "RPM: " << *rpm << std::endl;
    }
}
void increaseRPM(int* rpm,int size) {
    if (rpm == nullptr) {
        std::cout << "Pointer is empty" << std::endl;
    } else {
        for (int i = 0 ; i < size; i++) {
            *(rpm+i) += 100;
        }
    }
}
void showRPM1(const int* rpm,int size) {
    if (rpm == nullptr) {
        std::cout << "Pointer is empty" << std::endl;
        return;
    }
    for (int i = 0 ; i < size; i++) {
        std::cout <<*(rpm+i) << std::endl;
    }
}
int main() {
    int engineRPM[5] = {800,1200,1500,2000,2500};
    int* rpmPtr = engineRPM;
    for (int i = 0;i <5;i++) {
        std::cout << *(rpmPtr+i) << std::endl;
    }
    increaseRPM(rpmPtr,5);
    showRPM1(rpmPtr,5);


    return 0;
}