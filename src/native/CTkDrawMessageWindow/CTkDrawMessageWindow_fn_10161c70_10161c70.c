/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10161c70_10161c70.h"
#include "CTkDrawMessageWindow_OnDrawCalc_101626e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "config_get_value_10193850.h"

void CTkDrawMessageWindow_fn_10161c70(struct CTkDrawMessageWindow *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((self->field_0x5c) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x5c);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(8u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
        t1 = CTkMsgWinData_StoreLogString(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x18)), 8u, eax, 1u, 0u, 0u, in_ebp, ebx, 0u, in_edx, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        self->field_0x5c = (uint32_t)(t1);
;
        edx = t2;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1062193cu)) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1062193cu))));
    t5 = ((uint32_t)(uintptr_t)self->field_0x0);
    arg_0x4 = (uint32_t)((uint8_t)t4);
    t6 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    *out_edx = t5;
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (68))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t6));
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, t8) + (8)) == 0u)
    {
        eax = t8;
        edx = t7;
        ebx = t6;
    }
    else
    {
        eax = t8;
        ecx = xi_ld32(XI_PTR(unsigned char *, t8) + (8));
        ebx = t6;
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = t9;
        t10 = ((uint32_t)(uintptr_t)self->field_0x8);
        t11 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xb4u));
        *out_edx = t13;
        t14 = (config_get_value(0xb4u, t11, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
        t15 = (*out_edx);
        if (t14 == 1u) goto L_10161d23;
        eax = t14 - 1u;
        edx = t15;
        if (eax != 1u)
        {
            eax = eax - 1u;
            goto L_10161d45;
        }
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10));
        ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
L_10161d39: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + edx));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t16 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), ecx, eax + edx, eax + edx, in_ebp, ebx, ((uint32_t)(uintptr_t)self->field_0x8), in_edi, (*out_edx), in_esi, eax + edx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
L_10161d45: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t18 = (CTkDrawMessageWindow_OnDrawCalc(0u, XI_PTRP(unsigned char *, self), ebx, ebx, in_edi, in_esi, in_zf, in_ebp, ebx, in_edi, in_esi, ebx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t19;
    return;
L_10161d23: ;
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10));
    ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    goto L_10161d39;
}
