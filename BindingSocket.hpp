#ifndef BINDING_SOCKET_HPP
#define BINDING_SOCKET_HPP

#include <stdio.h>
#include "Socket.hpp"

//the user is not going to call Simple SOcket directly so everything will go into Binding SOcket at first


namespace HDE{
    class BindingSocket: public Socket{
        public:
            BindingSocket(int domain, int service,int protocol,int port,u_long interfaceI);
            int connect_network(SOCKET sock, struct sockaddr_in address);
            
            void bind_socket();
            void test_bind(int item_to_test);
    };
}

#endif 
