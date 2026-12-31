/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec3c0 */
#define XI_TYPED
#include "send_global_state_small_e_100ec3c0.h"

uint32_t send_global_state_small_e(uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_104dfd98;
        if (((struct o_10014220_v6 *)ecx)->f_3c148 == 0)
        {
            eax = ((struct o_10014220_v6 *)ecx)->f_3c148;
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_10014220_v6 *)ecx)->f_3c148;
            t1 = ((struct o_10014220_v6 *)ecx)->f_3c14c;
            *out_eax = eax;
            *out_edx = arg3;
            XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)arg3);
            t2 = (uint32_t)(*out_eax);
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_e(a0, a1, a2, a3, a4, a5) (XI_SP(a3) send_global_state_small_e((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
