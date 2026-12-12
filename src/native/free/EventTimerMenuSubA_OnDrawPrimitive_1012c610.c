/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTimerMenuSubA_OnDrawPrimitive_1012c610.h"

void EventTimerMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    t2 = machine_edx;
    if (xi_ld32(self + (20)) != 1u)
    {
        eax = xi_ld32(self + (20)) - 1u;
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (20)) - 1u;
        t3 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        *out_edx = t4;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1012c660u)(t4, t3);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return;
}
