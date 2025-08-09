#include <iostream>
#include <windows.h> // 이 헤더를 추가합니다.
#include <string>

class IExternalService {
public:
    virtual ~IExternalService() = default;

    virtual std::string ExternalCall(std::string url, std::string data) = 0;
    
};


class HttpService : public IExternalService {
public:
    std::string ExternalCall(std::string url, std::string data) override {
        std::cout << "외부 호출 URL : " << url << data << std::endl;

        return "200 OK";
    }
};


//stack과 heap 차이
//stack은 scope가 끝나면 자동 소멸자 호출 되지만, heap은 new로 생성/ delete로 소멸 시켜줘야 함.(포인터 필수)
//메모리를 관리를 해야해서, 메모리 할당이 크면 heap을 수동으로 선언해서 사용 함

int main() {
    // 콘솔 출력 인코딩을 UTF-8로 변경하는 코드
    SetConsoleOutputCP(CP_UTF8);

    std::string url = "https://naver.com";
    std::string data = "?name=멍멍";

    HttpService svc;
    
    svc.ExternalCall(url, data);

    svc.ExternalCall(url, data);

    std::cin.get(); // 키보드 입력을 기다림

    return 0;
}