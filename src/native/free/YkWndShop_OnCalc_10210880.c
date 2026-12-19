/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_OnCalc_10210880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void YkWndShop_OnCalc(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-32)));
    t1 = CTkInspect_fn_100eb490(0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    xi_st32(self + (80), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        *out_edx = edx;
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))), 2u);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
        (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    }
    t6 = xi_ld32(self + (80));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)(self));
    *out_eax = t6;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t8 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t6)));
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    t11 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t11));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t14 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        ecx = xi_ld32(self + (8));
        edx = t14;
        goto L_1021090d;
    }
    eax = t13;
    ecx = xi_ld32(self + (8));
    edx = t14;
    if (xi_ld32(pnx_sp0 + (-20)) != 0u) goto L_10210919;
L_1021090d: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (12)) != 0u)
    {
        eax = xi_ld32(self + (84));
        goto L_102109b8;
    }
    eax = xi_ld32(self + (84));
L_10210919: ;
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), edi, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) != (XI_GLOBAL(uint32_t, 0x10385b88u)) + xi_ld32(pnx_sp0 + (-20)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10385b88u));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
        edi = xi_ld32(pnx_sp0 + (-20));
        goto L_1021095c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10385b88u)) + xi_ld32(pnx_sp0 + (-20));
    ecx = (XI_GLOBAL(uint32_t, 0x10385b88u));
    edi = xi_ld32(pnx_sp0 + (-20));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (12)) == 0u)
    {
        edx = xi_ld32(self + (84));
        goto L_102109b8;
    }
    edx = xi_ld32(self + (84));
L_1021095c: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t15 = xi_ld32(pnx_sp0 + (-6));
    XI_GLOBAL(uint16_t, 0x10385b84u) = (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-16)) + ((xi_ld32(self + (84)) & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x10385b82u)) - (uint16_t)((-((uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (13)) - 1u) != 0u) & 8u) - 8u)))));
;
    t16 = t15 - xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx + edi));
    t17 = xi_ld32(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    *out_eax = t18;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t19 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t18), t17, ecx + edi, t16, 1u, 1u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, 0u, 0u, edi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    t21 = xi_ld32(self + (84));
    xi_st16(self + (22), (uint16_t)(4u));
    xi_st32(self + (48), (uint32_t)(0x10385b7cu));
    xi_st8(XI_PTR(unsigned char *, t21) + (12), (uint8_t)(1u));
    eax = t19;
    edx = t20;
L_102109b8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return;
}
