/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101389c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fulllog_OnInitialUpdatePrimitive_101389c0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "fn_10312031_10312031.h"
#include "gcConfFlagGet_100e47c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void menu_fulllog_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (84)) == 0u) goto L_101389ef;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (84));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101389e6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_c = eax + 0x7cu;
L_101389ff: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = (uint32_t)(uintptr_t)(fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u), 0x1034f7e0u, loc_c, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10138a07: ;
    if (xi_ld8(self + (84)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (84));
        edi = 1u;
        goto L_10138a33;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (84));
    edi = 1u;
L_10138a13: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, edi, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_edx);
    if ((int32_t)(edi + 1u) < 10)
    {
        eax = t6;
        edx = t7;
        edi = edi + 1u;
        goto L_10138a13;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 9u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_101389e6: ;
    xi_st8(self + (1112), (uint8_t)(0u));
    goto L_10138a07;
L_101389ef: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x458u);
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu);
    goto L_101389ff;
L_10138a33: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t10), 0xbu, edi, eax, t10, edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)(edi + 1u) < 10)
    {
        eax = t11;
        edx = t13;
        edi = edi + 1u;
        goto L_10138a33;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    if (xi_ld8(self + (85)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (85));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (85));
        *out_eax = eax;
        *out_edx = edx;
        t14 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t15 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t14), 5u, 9u, eax, t14, edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
    if (xi_ld8(self + (44)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (44));
        goto L_10138b0b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (44));
    if (xi_ld8(self + (20)) == 0xdcu) goto L_10138a71;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
    if ((uint8_t)eax != 0xdeu) goto L_10138b0b;
L_10138a71: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = gcConfFlagGet(8u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = t18;
        edx = t20;
        *out_eax = eax;
        *out_edx = edx;
        t21 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t22 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t21), 5u, 6u, eax, t21, edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        t25 = menu_fulllog_fn_101cc4f0();
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (t25 == 0u)
        {
            ecx = t26;
            edx = t27;
            goto L_10138aa3;
        }
        eax = t25;
        ecx = t26;
        edx = t27;
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xbu & 7u) >= 3u)
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xbu & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (296)) >> 0xbu & 7u);
            goto L_10138ac1;
        }
L_10138aa3: ;
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            goto L_10138ab5;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (265708)) >= 6u) goto L_10138ac1;
L_10138ab5: ;
        *out_eax = eax;
        *out_edx = edx;
        t28 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t29 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t28), 5u, 7u, eax, t28, edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    }
L_10138ac1: ;
    if ((xi_ld8(self + (21)) & 0x20u) == 0u) goto L_10138af0;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t32 = gcConfFlagGet(8u);
    t33 = (*out_edx);
    if ((uint8_t)t32 != 0u)
    {
        eax = t32;
        edx = t33;
        goto L_10138b2f;
    }
    edx = t33;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10138af0;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (265706)) == 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265706));
        goto L_10138b2f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (265706));
    if ((uint8_t)eax == 2u) goto L_10138b2f;
    if ((uint8_t)eax == 3u) goto L_10138b2f;
L_10138af0: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t34 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 8u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 6u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t37 = (*out_edx);
    *out_edx = t37;
    return;
L_10138b0b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t38 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 6u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 8u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t41 = (*out_edx);
    *out_edx = t41;
    t42 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 7u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, in_esi, edx, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_10138b2f: ;
    *out_edx = edx;
    return;
}
