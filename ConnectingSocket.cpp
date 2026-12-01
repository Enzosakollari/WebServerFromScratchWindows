#include "ConnectingSocket.hpp"

// Constructor
HDE::ConnectingSocket::ConnectingSocket(int domain, int service, int protocol, int port, u_long interfaceI) : Socket(domain, service, protocol, port, interfaceI)
{
    set_connection(connect_network(get_sock(), get_address()));
    test_connection(get_connection());
}

// Definition of the connect_to_network virtual function
int HDE::ConnectingSocket::connect_network(SOCKET sock, struct sockaddr_in address)
{
    return connect(sock, (struct sockaddr *)&address, sizeof(address));
}
