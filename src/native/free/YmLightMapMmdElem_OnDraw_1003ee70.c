/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ee70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmLightMapMmdElem_OnDraw_1003ee70.h"

void YmLightMapMmdElem_OnDraw(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-32)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x10054d70u)();
        t2 = machine_edx;
        *out_edx = t2;
        t3 = ((uint32_t (*)(void))(uintptr_t)0x1003eb30u)();
        t4 = machine_edx;
        *out_edx = t4;
        ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
        t5 = machine_edx;
        t6 = xi_ld32(self + (208));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        *out_eax = t6;
        *out_edx = t5;
        t7 = ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
        t8 = machine_edx;
        t9 = xi_ld32(self + (212));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
        ((uint32_t (*)(void))(uintptr_t)0x10045d40u)();
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t10 = xi_ld32(self + (216));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_edx = t10;
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10054f80u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
