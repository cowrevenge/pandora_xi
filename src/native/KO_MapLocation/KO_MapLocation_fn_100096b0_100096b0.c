/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100096b0 */
#define XI_TYPED
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009730_10009730.h"
#include "KO_MapLocation_fn_10009740_10009740.h"

uintptr_t KO_MapLocation_fn_100096b0(struct o_100096b0_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    {
        reg_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        KO_MapLocation_fn_10009740((*out_eax), &reg_ecx, out_edx);
    }
    if (((struct o_10002bc0_v2 *)g_103d3cb8)->f_5c == 0u)
    {
        ecx = arg3;
    }
    else
    {
        if (((uint32_t)arg3 & 2u) == 0u)
        {
            ecx = arg3;
        }
        else
        {
            ecx = (uint32_t)arg3 | 4u;
        }
    }
    t1 = (uintptr_t)self->f_c;
    *out_eax = t1;
    *out_edx = self->f_c->f_0;
    t2 = self->f_c->f_0;
    t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_100096b0_v9 *)t2)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 7u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)ecx, (uintptr_t)arg4, (uintptr_t)arg5, (uintptr_t)arg6);
    t4 = (*out_edx);
    {
        reg_ecx = (uintptr_t)self;
        *out_edx = t4;
        t5 = KO_MapLocation_fn_10009730((*out_eax), &reg_ecx, out_edx);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_100096b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) KO_MapLocation_fn_100096b0((struct o_100096b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
