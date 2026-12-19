/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTimerMenuSubA_OnDrawCalc_1012c7f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void EventTimerMenuSubA_OnDrawCalc(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x105781ecu))), edx, in_esi, edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x1057817cu))), edx, in_esi, edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        goto L_1012c85d;
    }
    edx = t4;
    if ((XI_GLOBAL(uint32_t, 0x1057817cu)) == 0u)
    {
        ecx = 0u;
        loc_c = 0u;
        goto L_1012c873;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057817cu));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        ecx = 0u;
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        loc_c = 0u;
        goto L_1012c873;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, edx), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), in_edi, (*out_edx), in_esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2));
    edx = t5;
L_1012c86b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
    loc_c = ecx;
L_1012c873: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (82)) != 0x10u) goto L_1012c884;
    eax = xi_ld32(self + (8));
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (84)) == ecx)
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (84));
        goto L_1012c8a7;
    }
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (84));
L_1012c884: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t6 = (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
    *out_edx = 0x10u;
    t8 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, t7, t6, in_ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, t6, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1012c8a7: ;
    *out_edx = edx;
    return;
L_1012c85d: ;
    if ((uint8_t)ebx != 0u)
    {
        ecx = 0x5eu;
    }
    else
    {
        ecx = 0x2fu;
    }
    goto L_1012c86b;
}
