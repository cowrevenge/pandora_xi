/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8de0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"

uint32_t YkWndMapMain_ShowMark(struct o_101f8de0_0 *self, uintptr_t arg2, uint32_t arg_0x4)
{
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d3;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    t1 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x17c, 0x2ac) + ((int32_t)((uint32_t)arg2)) * XI_BY(32, 36) + ((int32_t)arg_0x4) * XI_BY(320, 360))));
    t2 = arg_0x4;
    arg_0x4 = t1;
    d3 = (double)((float)((double)((int32_t)arg_0x4)));
    t4 = (uint32_t)((int16_t)((struct o_n22469 *)&self->a_17a[(int32_t)t2])->a_0[(int32_t)((uint32_t)arg2)].f_0);
    arg_0x4 = t4;
    d5 = (double)((float)((double)((int32_t)arg_0x4)));
    YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, cow_f2bits(d5), cow_f2bits(d3), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_ShowMark(a0, a1, a2, a3) YkWndMapMain_ShowMark((struct o_101f8de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3))
