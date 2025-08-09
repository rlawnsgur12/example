#include <iostream>
#include <windows.h>

class ICalculator {
public:
    virtual ~ICalculator() = default;

    virtual double calculate(const double a, const double b) = 0;
};

class Adder : public ICalculator {
public : 
    double calculate(const double a, const double b) override{
        return a + b;
    }
};

class Subtractor : public ICalculator {
public : 
    double calculate(const double a, const double b) override{
        return a - b;
    }
};

int main() {
    // 콘솔 출력 인코딩을 UTF-8로 변경하는 코드
    SetConsoleOutputCP(CP_UTF8);

    double a, b, c;

    std::cout << "총 세 개의 숫자를 입력하면 차례로 첫번째 수 더하기 두번째 수 빼기 세번째 수를 계산해 줍니다." << std::endl;

    std::cout << "첫번째 수를 입력해 주세요." << std::endl;
    std::cin >> a;
    std::cout << "두번째 수를 입력해 주세요." << std::endl;
    std::cin >> b;
    std::cout << "세번째 수를 입력해 주세요." << std::endl;
    std::cin >> c;

    ICalculator* adder = new Adder();
    ICalculator* subtractor = new Subtractor();

    double hap = adder->calculate(a, b);
    double result = subtractor->calculate(hap, c);

    std::cout << a << " + " << b << " = " << hap << std::endl;
    std::cout << hap << " - " << c << " = " << result << std::endl;

    delete adder;
    delete subtractor;    

    std::cout << "키보드 아무 키를 누르면 종료됩니다." << std::endl;
    std::cin.get(); // 키보드 입력을 기다림
}