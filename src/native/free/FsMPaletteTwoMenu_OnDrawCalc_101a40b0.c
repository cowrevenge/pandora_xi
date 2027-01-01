/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a40b0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_OnDrawCalc_101a40b0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "FsMPaletteTwoMenu_SetHelp_101a43b0.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uintptr_t FsMPaletteTwoMenu_OnDrawCalc(uint32_t pnx_entry, struct o_101a40b0_1 *self, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_101a40b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a40ca;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a40e1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a40f5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4109;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a410e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4112;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4119;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a411c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a411f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a412b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4136;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4147;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4153;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4159;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a416a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4178;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4182;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a4185;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        l_14.f_0 = 0x3eu;
        t1 = CTkInputCtrl_fn_10123a70(-24, 4u, in_eax, reg_ebx, (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_101a410e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101a40ca:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t4 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t6;
        goto L_101a410e;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_101a40e1:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t7 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_101a410e;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_101a40f5:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x3eu;
        t10 = CTkInputCtrl_fn_10123a70(-24, 4u, eax, reg_ebx, (*out_edx), 0x77u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t11;
        goto L_101a410e;
    }
    eax = t10;
    edx = t11;
E_101a4109:;
    self->f_28_1 = (uint8_t)((uint8_t)eax);
L_101a4112:;
E_101a4112:;
    if (((uint32_t)((int8_t)self->f_29_1)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_29_1)) - 1u;
        goto L_101a416a;
    }
    eax = ((uint32_t)((int8_t)self->f_29_1)) - 1u;
E_101a4119:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a4147;
    }
    eax = (uint32_t)eax - 1u;
E_101a411c:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101a4185;
    }
    eax = (uint32_t)eax - 1u;
E_101a411f:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->a_0_148[0].f_8, (*out_eax), self->a_0_148[0].f_8, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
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
    E_101a412b:;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)3u;
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
E_101a4136:;
    self->f_29_1 = (uint8_t)0u;
    *out_edx = edx;
    t14 = ((XI_AT(-12) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return t14;
L_101a410e:;
E_101a410e:;
    self->f_28_1 = (uint8_t)1u;
    goto L_101a4112;
L_101a4147:;
E_101a4147:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)self->a_0_148[0].f_8, (*out_eax), self->a_0_148[0].f_8, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_101a4185;
    }
    eax = t16;
    edx = t17;
E_101a4153:;
    if (((struct o_101177d0_v1058 *)eax)->f_44 != 1u)
    {
        goto L_101a4185;
    }
E_101a4159:;
    self->f_29_1 = (uint8_t)3u;
    *out_edx = edx;
    t18 = ((XI_AT(-12) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return t18;
L_101a416a:;
E_101a416a:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = self->a_0_148[0].f_8;
    t21 = (XI_AT(-8) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)t20, (*out_eax), t20, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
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
    E_101a4178:;
        ((struct o_1015eb80_t3 *)eax)->f_44 = (uint8_t)((uint8_t)ecx);
        ((struct o_1015eb80_t3 *)eax)->f_48 = 0x14u;
    }
E_101a4182:;
    self->f_29_1 = (uint8_t)((uint8_t)ecx);
L_101a4185:;
E_101a4185:;
    *out_edx = edx;
    t24 = ((XI_AT(-12) FsMPaletteTwoMenu_SetHelp((struct o_101a43b0_0 *)self, 0u, eax, reg_ebx, (uint32_t)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t25;
    return t24;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_14
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FsMPaletteTwoMenu_OnDrawCalc(((a0) == 0x101a40cau ? 1u : (a0) == 0x101a40e1u ? 2u : (a0) == 0x101a40f5u ? 3u : (a0) == 0x101a4109u ? 4u : (a0) == 0x101a410eu ? 5u : (a0) == 0x101a4112u ? 6u : (a0) == 0x101a4119u ? 7u : (a0) == 0x101a411cu ? 8u : (a0) == 0x101a411fu ? 9u : (a0) == 0x101a412bu ? 10u : (a0) == 0x101a4136u ? 11u : (a0) == 0x101a4147u ? 12u : (a0) == 0x101a4153u ? 13u : (a0) == 0x101a4159u ? 14u : (a0) == 0x101a416au ? 15u : (a0) == 0x101a4178u ? 16u : (a0) == 0x101a4182u ? 17u : (a0) == 0x101a4185u ? 18u : 0u), (struct o_101a40b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101a40b0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
