#include "BindingSocket.hpp"
#include "ConnectingSocket.hpp"
#include <iostream>

int main()
{
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) return 1;

    std::cout << "Binding...\n";
    HDE::BindingSocket bs(AF_INET, SOCK_STREAM, 0, 8080, INADDR_ANY);
    std::cout << "Bind OK\n";

    WSACleanup();
    return 0;
}
