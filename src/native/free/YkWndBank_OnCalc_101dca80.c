/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dca80 */
#define XI_TYPED
#include "YkWndBank_OnCalc_101dca80.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "YkWndBank_GetCurEntry_101dc1f0.h"
#include "YkWndBank_MakeList_101dc270.h"

uintptr_t YkWndBank_OnCalc(struct o_101dca80_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100013c0_v172 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101dca80_v26 *t2;
    struct o_100013c0_v172 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-20) YkWndBank_MakeList(0u, (struct o_101dc270_1 *)self, in_eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (struct o_101354e0_1 *)(*out_ebx), (struct o_101dc270_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    l_14.f_0 = arg1;
    *out_eax = (uintptr_t)(*self->f_58);
    *out_edx = t1;
    t2 = *self->f_58;
    t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t4 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = t3;
        edx = t4;
        loc_c = in_ebx;
        loc_10 = in_esi;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uintptr_t)YkWndBank_GetCurEntry((struct o_101dc1f0_0 *)self, &reg_ecx);
        t6 = (*out_edx);
        l_14.f_0 = 1u;
        l_18.f_0 = t5;
        *out_edx = t6;
        t7 = CTkItemInfo_CTkItemInfo_show_for_item(g_10578204, (struct o_1013e2f0_1 *)t5, 1u, t5, (*out_edx), &reg_ecx, out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        {
            pnx_callee_eax = t7;
            t9 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
        t10 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            eax = t9;
            edx = t10;
            loc_c = in_ebx;
            loc_10 = in_esi;
        }
        else
        {
            edx = t10;
            l_8.f_0 = 0u;
            l_4.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                t11 = ((struct o_100016c0_v725 *)eax)->f_4;
                l_8.f_0 = t11;
                t12 = ((struct o_100016c0_v725 *)eax)->f_8;
                l_4.f_0 = t12;
                edx = t12;
            }
            if (((struct o_101dbed0_v230 *)g_10663748)->f_8 == 0)
            {
                eax = g_10663748;
            }
            else
            {
                eax = g_10663748;
                ecx = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
                l_14.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t13 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t14 = (*out_edx);
                if (((uint8_t)t13) == 0u)
                {
                    eax = t13;
                    edx = t14;
                }
                else
                {
                    edx = t14;
                    l_14.f_0 = 0u;
                    l_18.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t15 = self->f_0;
                    t16 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t15 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t17 = (*out_edx);
                    eax = t16;
                    edx = t17;
                }
            }
            if (((struct o_10130a80_v322 *)g_10663740)->f_8 == 0)
            {
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
            else
            {
                ecx = ((struct o_10130a80_v322 *)g_10663740)->f_8;
                l_14.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_8);
                t18 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
                t19 = (*out_edx);
                if (((uint8_t)t18) == 0u)
                {
                    eax = t18;
                    edx = t19;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
                else
                {
                    edx = t19;
                    l_14.f_0 = 0u;
                    l_18.f_0 = 3u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t20 = self->f_0;
                    t21 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t20 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)0u);
                    t22 = (*out_edx);
                    eax = t21;
                    edx = t22;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                }
            }
        }
    }
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndBank_OnCalc((struct o_101dca80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
