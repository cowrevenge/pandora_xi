/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100096b0 */
#define XI_TYPED
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009730_10009730.h"
#include "KO_MapLocation_fn_10009740_10009740.h"

void KO_MapLocation_fn_100096b0(struct o_100096b0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    (KO_MapLocation_fn_10009740(0u, &pnx_callee_ecx, out_edx), 0u);
    if (((struct o_10002bc0_v1 *)g_103d3cb8)->f_5c == 0u)
    {
        ecx = arg3;
    }
    else
    {
        if ((arg3 & 2u) == 0u)
        {
            ecx = arg3;
        }
        else
        {
            ecx = arg3 | 4u;
        }
    }
    t1 = self->f_c;
    *out_eax = t1;
    *out_edx = *((uintptr_t *)self->f_c);
    t2 = *((uintptr_t *)self->f_c);
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_100096b0_v7 *)t2)->f_90, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)ecx, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6);
    t4 = (*out_edx);
    t5 = (KO_MapLocation_fn_10009730(0u, &pnx_callee_ecx, out_edx), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_100096b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
