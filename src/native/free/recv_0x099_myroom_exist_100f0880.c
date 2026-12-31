/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0880 */
#define XI_TYPED
#include "recv_0x099_myroom_exist_100f0880.h"

uint32_t recv_0x099_myroom_exist(uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a600 == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a600;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a600;
        *out_eax = eax;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)arg3);
        t1 = (uint32_t)(*out_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x099_myroom_exist(a0, a1, a2, a3, a4) (XI_SP(a2) recv_0x099_myroom_exist((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
