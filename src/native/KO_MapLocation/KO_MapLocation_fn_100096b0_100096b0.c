/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100096b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_100096b0_100096b0.h"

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
    ((uint32_t (*)(void))(uintptr_t)0x10009740u)();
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
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (144))))(arg1, t1, arg1, arg2, ecx, arg4, arg5, arg6);
    t4 = machine_edx;
    t5 = ((uint32_t (*)(void))(uintptr_t)0x10009730u)();
    t6 = machine_edx;
    *out_edx = t6;
    return;
}
