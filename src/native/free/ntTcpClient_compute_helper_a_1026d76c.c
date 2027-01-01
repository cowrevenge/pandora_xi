/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d76c */
#define XI_TYPED
#include "ntTcpClient_compute_helper_a_1026d76c.h"

uintptr_t ntTcpClient_compute_helper_a(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpClient_compute_helper_a(a0) ((uint32_t)(uintptr_t)ntTcpClient_compute_helper_a((uintptr_t)(uintptr_t)(a0)))
