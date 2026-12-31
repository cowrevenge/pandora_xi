/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc340 */
#define XI_TYPED
#include "packet_handler_register_impl_100fc340.h"

uint32_t packet_handler_register_impl(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (g_104dfd94 == 0)
    {
        eax = in_eax;
        goto L_100fc355;
    }
    ecx = g_104dfd94;
    if (((int32_t)arg1) < 287)
    {
        goto L_100fc358;
    }
    eax = arg1;
L_100fc355:;
    return (uint32_t)eax & 0xffffff00u;
L_100fc358:;
    ((struct o_100f9ca0_v1 *)ecx)->a_442b4[(int32_t)((uint32_t)arg1)] = arg2;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_handler_register_impl(a0, a1, a2) packet_handler_register_impl((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
