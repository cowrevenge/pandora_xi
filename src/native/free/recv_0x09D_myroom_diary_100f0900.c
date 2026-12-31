/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0900 */
#define XI_TYPED
#include "recv_0x09D_myroom_diary_100f0900.h"

uint32_t recv_0x09D_myroom_diary(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100f090f;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100f0919;
        default:
            break;
    }
E_100f0900:;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a610 == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a610;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a610;
    E_100f090f:;
        *out_eax = eax;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)arg3);
        t1 = (uint32_t)(*out_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
E_100f0919:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x09D_myroom_diary(a0, a1, a2, a3, a4, a5) (XI_SP(a3) recv_0x09D_myroom_diary(((a0) == 0x100f090fu ? 1u : (a0) == 0x100f0919u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
