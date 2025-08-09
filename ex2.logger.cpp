#include <iostream>
#include <windows.h>
#include <string>

class ILogger {
public :
    virtual std::string log(const std::string& message) = 0;
};

bool isValid(std::string route) {
    if(route == "") {
        return false;
    }
    return true;
}

class FileLogger : public ILogger {
public :
    FileLogger(const std::string& route_) {
        route = "";

        if(!isValid(route_)) { 
            throw std::runtime_error("경로 값이 오류가 있습니다.");
        }

        route = route_;
    }

    std::string log(const std::string& message) {
        std::cout << "경로 : " << route << ", 로그 메시지 : " << message << std::endl;
        return "";
    }

private :
    std::string route;
};

int main() {
    // 콘솔 출력 인코딩을 UTF-8로 변경하는 코드
    SetConsoleOutputCP(CP_UTF8);

    try
    {   
        std::string route = "내 컴퓨터/Program Files";
        std::string message = "로그파일 입니다.";

        ILogger* fileLogger = new FileLogger(route);

        fileLogger->log(message);

        delete fileLogger;
    }
    catch(const std::exception& e)
    {
        std::cerr << "오류 발생!" << e.what() << '\n';
    }

    std::cout << "프로그램 종료를 위해 아무 키나 누르세요..." << std::endl;
    std::cin.get();
    return 0;
}