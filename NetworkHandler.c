#include "NetworkHandler.h"
#include <stdio.h>

// GOOD: Proper global variable naming
int g_NET_iConnectionRetries = 0;

int NET_iConnectToServer(char *serverIp) 
{
    // VIOLATION: Magic number 3
    if (g_NET_iConnectionRetries < 3) {
        g_NET_iConnectionRetries++;
        return 0; // Success
    }
    
    return -1; // Fail
}
