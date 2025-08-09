#include <iostream>
#include <windows.h> // 이 헤더를 추가합니다.
#include <string>

// URL 형식을 검사하는 가상의 함수
bool isValidUrl(const std::string& url) {
    // 실제 URL 유효성 검사 로직 (예: 정규식 사용)
    // 여기서는 간단하게 "http" 또는 "https"로 시작하는지 확인
    return url.rfind("http", 0) == 0 || url.rfind("https", 0) == 0;
}

class IExternalService {
public:
    virtual ~IExternalService() = default;

    virtual std::string ExternalCall(const std::string& method, const std::string& data) = 0;
    
};


class HttpService : public IExternalService {
public:
    HttpService(const std::string& url) {
        if(!isValidUrl(url)){
            // URL이 유효하지 않으면 std::runtime_error 예외를 던집니다.
            throw std::runtime_error("잘못된 URL 형식입니다: " + url);      
        }

        url_ = url; // 멤버 변수에 url 값을 대입합니다.
    }
    std::string ExternalCall(const std::string& method, const std::string& data) override {
        std::cout << "외부 호출 URL : " << url_ << data << " 호출 Method : " << method << std::endl;

        return "200 OK";
    }
private:
    std::string url_;
};


//stack과 heap 차이
//stack은 scope가 끝나면 자동 소멸자 호출 되지만, heap은 new로 생성/ delete로 소멸 시켜줘야 함.(포인터 필수)
//메모리를 관리를 해야해서, 메모리 할당이 크면 heap을 수동으로 선언해서 사용 함

int main() {
    // 콘솔 출력 인코딩을 UTF-8로 변경하는 코드
    SetConsoleOutputCP(CP_UTF8);

    std::string url = "https://naver.com";
    std::string data = "?name=멍멍";
    std::string method = "POST";

    HttpService* svc = new HttpService(url);
    
    svc->ExternalCall(method, data);

    delete svc;

    std::cin.get(); // 키보드 입력을 기다림

    return 0;
}