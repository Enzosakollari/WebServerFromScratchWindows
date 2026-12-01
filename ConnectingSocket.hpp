#ifndef ConnectingSocket_hpp
#define ConnectingSocket_hpp

#include <stdio.h>
#include "Socket.hpp"

namespace HDE
{
    class ConnectingSocket : public  Socket
    {
    public:
        // Constructor
        ConnectingSocket(int domain, int service, int protocol, int port, u_long interfaceI);
        // Virtual function from parent
        int connect_network(SOCKET sock, struct sockaddr_in address);
    };
}

#endif /* ConnectingSocket_hpp */
