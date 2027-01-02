/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3a30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteOneMenu_OnDrawCalc_101a3a30.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"

uintptr_t FsMPaletteOneMenu_OnDrawCalc(struct o_101a3a30_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t1 = (XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, in_eax, reg_ebx, (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101a3a8e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t4 = (XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t6;
        goto L_101a3a8e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t7 = (XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_101a3a8e;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t10 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0x77u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t11;
        goto L_101a3a8e;
    }
    eax = t10;
    edx = t11;
    self->a_0[0].f_28_1 = (uint8_t)((uint8_t)((uint32_t)eax));
L_101a3a92:;
    if (((uint32_t)((int8_t)self->a_0[0].f_29_1)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->a_0[0].f_29_1)) - 1u;
        goto L_101a3aea;
    }
    eax = ((uint32_t)((int8_t)self->a_0[0].f_29_1)) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101a3ac7;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101a3b05;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t12 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_eax), (uintptr_t)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t13 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)3u;
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
    self->a_0[0].f_29_1 = (uint8_t)0u;
    *out_edx = edx;
    t14 = ((XI_AT(-12) FsMPaletteOneMenu_fn_101a3d00((struct o_101a3d00_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101a3a8e:;
    self->a_0[0].f_28_1 = (uint8_t)1u;
    goto L_101a3a92;
L_101a3ac7:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t16 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), (*out_eax), (uintptr_t)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_101a3b05;
    }
    eax = t16;
    edx = t17;
    if (((struct o_101177d0_v1058 *)eax)->f_44 != 1u)
    {
        goto L_101a3b05;
    }
    self->a_0[0].f_29_1 = (uint8_t)3u;
    *out_edx = edx;
    t18 = ((XI_AT(-12) FsMPaletteOneMenu_fn_101a3d00((struct o_101a3d00_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_edx = t19;
    return t18;
L_101a3aea:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t20 = (uintptr_t)(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    t21 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)t20, (*out_eax), t20, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        eax = t21;
        ecx = ((uint32_t)t22 & 0xffffff00u) | 2u;
        edx = t23;
    }
    else
    {
        eax = t21;
        ecx = ((uint32_t)t22 & 0xffffff00u) | 2u;
        edx = t23;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)((uint8_t)((uint32_t)ecx));
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
    self->a_0[0].f_29_1 = (uint8_t)((uint8_t)((uint32_t)ecx));
L_101a3b05:;
    *out_edx = edx;
    t24 = ((XI_AT(-12) FsMPaletteOneMenu_fn_101a3d00((struct o_101a3d00_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_edx = t25;
    return t24;
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FsMPaletteOneMenu_OnDrawCalc((struct o_101a3a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
