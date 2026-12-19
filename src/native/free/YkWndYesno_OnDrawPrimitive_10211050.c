/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDrawPrimitive_10211050.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void YkWndYesno_OnDrawPrimitive(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = xi_ld32(self + (28));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (28));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
        t4 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-6)) + 4u);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        t5 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-8)) + 4u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
        *out_eax = t5;
        *out_edx = xi_ld32(pnx_sp0 + (-8)) + 4u;
        t6 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = pnx_gcall(0x10156c30u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(eax), 0u, 0x80808080u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return;
}
