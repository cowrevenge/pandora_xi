/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225f90 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10225f90_10225f90.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_abisortw_fn_102255b0_102255b0.h"

uintptr_t KaMenuAbilitySel_fn_10225f90(struct o_10225f90_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100013c0_v172 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (self->f_6c == 0)
        {
            goto L_10225fd6;
        }
        eax = self->f_6c;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_10225fc3;
        }
        eax = (uint32_t)eax - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_10226008;
        }
        eax = ((uint32_t)eax) - 1u;
        l_10.f_0 = 2u;
        l_14.f_0 = 0x3a4u;
        l_18.f_0 = 0xeu;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll((void *)((struct o_10225f90_0 *)reg_ecx), 0x3a4u, (*out_edx), 0xeu, 0x3a4u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    L_10225ffc:;
        l_14.f_0 = eax;
        {
            reg_ecx = g_105781f8;
            (XI_AT(-24) CTkHelp_SetHelpString((*out_eax), eax, 2u, &reg_ecx, out_edx));
        }
    L_10226008:;
        if (((struct o_10222ad0_v25 *)g_10667144)->f_8 == 0)
        {
            eax = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
            edx = g_10667144;
        }
        else
        {
            eax = ((struct o_10222ad0_v25 *)g_10667144)->f_8;
            edx = g_10667144;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t8 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t9 = (*out_edx);
            if (((uint8_t)t8) == 0u)
            {
                eax = t8;
                edx = t9;
            }
            else
            {
                edx = t9;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                    t10 = ((struct o_100016c0_v725 *)eax)->f_4;
                    l_8.f_0 = t10;
                    t11 = ((struct o_100016c0_v725 *)eax)->f_8;
                    l_4.f_0 = t11;
                    edx = t11;
                }
                l_10.f_0 = (uintptr_t)(&l_8);
                *out_edx = edx;
                t12 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_10222ad0_v25 *)g_10667144)->f_8, (struct o_10056160_v50 *)(&l_8));
                t13 = (*out_edx);
                if (((uint8_t)t12) == 0u)
                {
                    eax = t12;
                    edx = t13;
                }
                else
                {
                    eax = t12;
                    l_10.f_0 = 0u;
                    l_14.f_0 = 8u;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)self->f_0;
                    t14 = self->f_0;
                    t15 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
L_10225fc3:;
    l_10.f_0 = 2u;
    l_14.f_0 = 0x3a3u;
    l_18.f_0 = 0xeu;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t3 = StringPageDestroyAll((void *)((struct o_10225f90_0 *)reg_ecx), 0x3a3u, (*out_edx), 0xeu, 0x3a3u, &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_10225ffc;
L_10225fd6:;
    if (((int32_t)self->f_30) < 0)
    {
        goto L_10226008;
    }
    eax = self->f_30;
    if (((int32_t)eax) >= ((int32_t)self->f_44))
    {
        goto L_10226008;
    }
    if ((((uint32_t)eax * 8u) + (uint32_t)self->f_20) == 0u)
    {
        goto L_10226008;
    }
    eax = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
    l_10.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = in_edx;
    t5 = (uint32_t)((struct o_10005a40_v6732 *)eax)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-20) menu_abisortw_fn_102255b0((struct o_10225560_0 *)self, t5, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (t6 == 0)
    {
        goto L_10226008;
    }
    eax = t6;
    edx = t7;
    l_10.f_0 = 2u;
    goto L_10225ffc;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10225f90(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KaMenuAbilitySel_fn_10225f90((struct o_10225f90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
