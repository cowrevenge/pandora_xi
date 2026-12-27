/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100edeb0 */
#define XI_TYPED
#include "net_connection_timeout_poll_100edeb0.h"

uint32_t net_connection_timeout_poll(void)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = g_104ca648 + 1u;
    t2 = g_104ca648;
    g_104ca648 = t1;
    t3 = ((int32_t)(t2 + 1u)) >= 3600;
    return t3;
    return 0u;
}
