/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087030 */
#define XI_TYPED
#include "is_event_running_10087030.h"

uintptr_t is_event_running(uintptr_t in_eax)
{
    uint32_t eax;
    if (g_10487e48 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10487e48;
        goto L_10087053;
    }
    if (g_10482f20 == 0u)
    {
        eax = g_10482f20;
        goto L_10087053;
    }
    eax = g_10482f20;
    return (((eax & 0xffff0000u) | g_10485578) & 0xffffff00u) | (g_10485578 == g_1047fb3a.f_0_2);
L_10087053:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define is_event_running(a0) ((uint32_t)(uintptr_t)is_event_running((uintptr_t)(uintptr_t)(a0)))
