#include "BindingSocket.hpp"

namespace HDE{
    BindingSocket::BindingSocket(int domain, int service, int protocol, int port, u_long interfaceI) : Socket(domain, service, protocol, port, interfaceI) {
        set_connection(connect_network(get_sock(), get_address()));
        test_connection(get_connection());
    }

    void BindingSocket::bind_socket() {
    }

    void BindingSocket::test_bind(int item_to_test) {
    }

    int BindingSocket::connect_network(SOCKET sock, struct sockaddr_in address) {
        return bind(sock, (struct sockaddr*)&address, sizeof(address));
    }
}
