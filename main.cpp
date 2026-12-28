#include <iostream>

// Task 1
int sum(int, int);
int diff(int, int);
int multiplication(int, int);
double division(double, double);

// Task 2
void pow(int, int, int = 1);

// Task 3
int getFibNum();
long long getFibSeq(int);

int main(int argc, char** argv){
    // Task 1. Арифметические функции
    int a = 5, b = 10;

	int s = sum(a, b);
	int dif = diff(a, b);
	int mult = multiplication(a, b);
	double div = division(a, b);

    std::cout << "Task 1: Арифметические функции" << std::endl;
	std::cout << a << " + " << b << " = " << s << std::endl;
	std::cout << a << " - " << b << " = " << dif << std::endl;
	std::cout << a << " * " << b << " = " << mult << std::endl;
	std::cout << a << " / " << b << " = " << div << std::endl;

    std::cout << "\n-------------------------------------------\n" << std::endl;

    // Task 2. Устранение дублирования
    std::cout << "Task 2. Устранение дублирования:" << std::endl;
    
    // Я также убрал переменные, и прямо пробрасываю константы в функцию
    // Переменные не нужны, поскольку мы их не вводим с клавиатуры
    // Также, поскольку переменная result всегда один, я задал это значние
    // как дефолтное в прототипе функции.
    pow(5, 2);
    pow(3, 3);
    pow(4, 4);

    std::cout << "\n-------------------------------------------\n" << std::endl;

    // Task 3. Числа Фибоначчи
    std::cout << "Task 3. Числа Фибоначчи." << std::endl;

    int fibNum{};

    while((fibNum = getFibNum()) > 0){
        std::cout << "Fibonacci Series: ";
        for (int counter = 0; counter < fibNum; counter++){
            std::cout << getFibSeq(counter) << " ";
        }
        std::cout << "\n---------------------------------------------" << std::endl;
    }

    std::cout << "GOODBYE!" << std::endl;

    return EXIT_SUCCESS;
}

// Task 1 functions
int sum(int a, int b){
    return a + b;
}

int diff(int a, int b){
    return a - b;
}

int multiplication(int a, int b){
    return a * b;
}

double division(double a, double b){
    return a / b;
}

// Task 2 function
void pow(int value, int power, int result){
    for(int counter = 0; counter < power; counter++){
        result *= value;
    }

    std::cout << value << " in a degree of " << power 
                       << " = " << result << std::endl;
}

// Task 3 functions
int getFibNum(){
    std::cout << "Please enter a Fibonnaci number: ";
    
    int fibNum{};
    std::cin >> fibNum;

    return fibNum;
}

long long getFibSeq(int fibNum){
    if (fibNum <= 1) return fibNum;

    return getFibSeq(fibNum - 1) + getFibSeq(fibNum - 2);
}