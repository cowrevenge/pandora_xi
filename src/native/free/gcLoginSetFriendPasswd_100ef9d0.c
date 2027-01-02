/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef9d0 */
#define XI_TYPED
#include "gcLoginSetFriendPasswd_100ef9d0.h"

uint32_t gcLoginSetFriendPasswd(struct o_100e3070_v95 **arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    eax = g_104df770;
    ecx = (uintptr_t)arg2;
    edx = g_104df770 + 0x140e4u;
L_100ef9df:;
    t1 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t1;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_100ef9df;
    }
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginSetFriendPasswd(a0) gcLoginSetFriendPasswd((struct o_100e3070_v95 **)(uintptr_t)(a0))
