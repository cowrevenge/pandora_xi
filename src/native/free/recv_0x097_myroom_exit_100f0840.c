/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0840 */
#define XI_TYPED
#include "recv_0x097_myroom_exit_100f0840.h"

uint32_t recv_0x097_myroom_exit(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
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
            goto E_100f084f;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100f0859;
        default:
            break;
    }
E_100f0840:;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1a5f8 == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a5f8;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_1a5f8;
    E_100f084f:;
        *out_eax = eax;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)arg3);
        t1 = (uint32_t)(*out_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
E_100f0859:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x097_myroom_exit(a0, a1, a2, a3, a4, a5) (XI_SP(a3) recv_0x097_myroom_exit(((a0) == 0x100f084fu ? 1u : (a0) == 0x100f0859u ? 2u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
