#include <iostream>
#include <windows.h> // 이 헤더를 추가합니다.

class Itest {
public:
    Itest() {
        std::cout << "start" << std::endl;
    }
    ~Itest() {
        std::cout << "end" << std::endl;
        std::cin.get(); // 키보드 입력을 기다림
    }
};

//stack과 heap 차이
//stack은 scope가 끝나면 자동 소멸자 호출 되지만, heap은 new로 생성/ delete로 소멸 시켜줘야 함.(포인터 필수)
//메모리를 관리를 해야해서, 메모리 할당이 크면 heap을 수동으로 선언해서 사용 함

int main() {
    //std::cout << "hello world!!" << std::endl; // endl을 추가합니다.
    //std::cout << "Press Enter to exit...";

    // 콘솔 출력 인코딩을 UTF-8로 변경하는 코드
    SetConsoleOutputCP(CP_UTF8);

    std::cout << "--- 힙 객체 테스트 시작 ---" << std::endl;

    Itest* testobj = new Itest();

    std::cout << "힙 객체 생성 후" << std::endl;

    delete testobj;
    
    // delete 연산자를 사용하여 객체를 소멸시킵니다.
    // 이때 소멸자가 호출됩니다.

    std::cout << "힙 객체 소멸 후" << std::endl;

    std::cout << "--- 스택 객체 테스트 시작 ---" << std::endl;

    Itest stackobject;
    
    std::cout << "스택 객체 생성 후" << std::endl;


    std::cin.get(); // 키보드 입력을 기다림

    std::cout << "스택 객체 소멸은 main 함수 종료시에 호출 됩니다." << std::endl;
    return 0;
}