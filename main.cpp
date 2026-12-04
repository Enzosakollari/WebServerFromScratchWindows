#include "TestServer.hpp"

int main()
{
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) return 1;

    HDE::TestServer t;

    WSACleanup();
    return 0;
}
