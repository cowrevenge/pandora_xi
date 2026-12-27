/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec320 */
#define XI_TYPED
#include "send_global_state_small_d_100ec320.h"

uint32_t send_global_state_small_d(uint32_t pnx_entry, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec320_6 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_100ec32a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec320_6 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100ec334;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec320_6 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_100ec345;
        default:
            break;
    }
E_100ec320:;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_104dfd98;
    E_100ec32a:;
        if (((struct o_100ec320_v11 *)ecx)->f_3c140 == 0)
        {
            eax = ((struct o_100ec320_v11 *)ecx)->f_3c140;
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_100ec320_v11 *)ecx)->f_3c140;
        E_100ec334:;
            t1 = (uint32_t)((struct o_100ec320_v15 *)ecx)->f_3c144;
            *out_eax = eax;
            *out_edx = arg3;
            t2 = XI_CALL((uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)arg3);
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
E_100ec345:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small_d(a0, a1, a2, a3, a4, a5, a6, a7) send_global_state_small_d(((a0) == 0x100ec32au ? 1u : (a0) == 0x100ec334u ? 2u : (a0) == 0x100ec345u ? 3u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
