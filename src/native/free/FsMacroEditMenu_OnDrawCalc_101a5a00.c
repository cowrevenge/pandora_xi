/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5a00 */
#define XI_TYPED
#include "FsMacroEditMenu_OnDrawCalc_101a5a00.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"

uintptr_t FsMacroEditMenu_OnDrawCalc(struct o_101a5a00_0 *self, uint32_t arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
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
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)self->f_8 & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)self->f_8 & 0xffffff00u) | ((uint8_t)arg1);
        edi = (uint32_t)((int16_t)((struct o_100c3160_0 *)self->f_8)->f_4c);
        l_14.f_0 = 0xffffffffu;
        l_18.f_0 = 1u;
        l_1c.f_0 = 0x89u;
        l_20.f_0 = 0x3eu;
        *out_edx = in_edx;
        {
            l_20.f_0 = 0x3eu;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            l_8.f_0 = l_8.f_0;
            t1 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        else
        {
            eax = t1;
            edx = t3;
            if (self->f_1c != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
                l_14.f_0 = 0u;
                l_18.f_0 = 6u;
                *out_edx = self->f_0;
                t4 = self->f_0;
                XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
                t5 = (*out_edx);
                edx = t5;
            }
            l_14.f_0 = 1u;
            l_18.f_0 = 5u;
            *out_eax = self->f_0;
            *out_edx = edx;
            t6 = self->f_0;
            t7 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)1u);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
        l_14.f_0 = 0xffffffffu;
        l_18.f_0 = 1u;
        l_1c.f_0 = 0x8au;
        l_20.f_0 = 0x3eu;
        *out_edx = edx;
        {
            l_20.f_0 = 0x3eu;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            l_8.f_0 = l_8.f_0;
            t10 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t11 = (*out_edx);
        if (((uint8_t)t10) == 0u)
        {
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            if (self->f_1c != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
                l_14.f_0 = 0u;
                l_18.f_0 = 6u;
                *out_edx = self->f_0;
                t12 = self->f_0;
                XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t12 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
                t13 = (*out_edx);
                edx = t13;
            }
            l_14.f_0 = 2u;
            l_18.f_0 = 5u;
            *out_eax = self->f_0;
            *out_edx = edx;
            t14 = self->f_0;
            t15 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)2u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t17 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t18 = (*out_edx);
        if (((uint8_t)t17) == 0u)
        {
            eax = t17;
            edx = t18;
        }
        else
        {
            eax = t17;
            edx = t18;
            if (((int32_t)edi) >= 4)
            {
                if (((int32_t)edi) <= 9)
                {
                    l_8.f_0 = 0u;
                    l_4.f_0 = 0u;
                    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
                    {
                        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                        t19 = ((struct o_100016c0_v725 *)eax)->f_4;
                        l_8.f_0 = t19;
                        t20 = ((struct o_100016c0_v725 *)eax)->f_8;
                        l_4.f_0 = t20;
                        edx = t20;
                    }
                    if (g_106627bc->f_8 == 0u)
                    {
                        eax = (uintptr_t)g_106627bc;
                    }
                    else
                    {
                        ecx = g_106627bc->f_8;
                        l_14.f_0 = (uintptr_t)(&l_8);
                        *out_edx = (uintptr_t)(&l_8);
                        t21 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                        t22 = (*out_edx);
                        if (((uint8_t)t21) == 0u)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            edx = t22;
                            l_14.f_0 = edi;
                            l_18.f_0 = 8u;
                            *out_eax = self->f_0;
                            *out_edx = edx;
                            t23 = self->f_0;
                            t24 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)edi);
                            t25 = (*out_edx);
                            eax = t24;
                            edx = t25;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FsMacroEditMenu_OnDrawCalc((struct o_101a5a00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
