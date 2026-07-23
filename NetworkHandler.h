#ifndef _NETWORK_HANDLER_H_
#define _NETWORK_HANDLER_H_

#include <stdint.h>

#define NET_TIMEOUT_MS 5000 // GOOD: Proper macro naming

// GOOD: Proper typedef naming
typedef struct {
    uint8_t uiStatus;       // GOOD
    int packetCount;        // VIOLATION: Missing 'i' prefix
} tstNET_Status;

// GOOD: Proper function naming
int NET_iConnectToServer(char *serverIp); // VIOLATION: pointer 'serverIp' should be 'pcServerIp'

#endif /* _NETWORK_HANDLER_H_ */
