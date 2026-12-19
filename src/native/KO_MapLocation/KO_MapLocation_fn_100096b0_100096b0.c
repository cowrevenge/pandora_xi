/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100096b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#include "KO_MapLocation_fn_10009730_10009730.h"
#include "KO_MapLocation_fn_10009740_10009740.h"

void KO_MapLocation_fn_100096b0(struct KO_MapLocation *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (KO_MapLocation_fn_10009740(0u, (uint32_t)(uintptr_t)(self), in_edx), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (92)) == 0u)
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
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_eax = t1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (144))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6));
    t4 = machine_edx;
    t5 = (KO_MapLocation_fn_10009730(0u, (uint32_t)(uintptr_t)(self), t4), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
