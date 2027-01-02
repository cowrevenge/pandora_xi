/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f6a0 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_OnDraw_1015f6a0.h"
#include "CTkMenuCtrlData_OnDraw_101177d0.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkMenuMng_fn_101604b0_101604b0.h"
#include "CTkMenuMng_fn_10160650_10160650.h"
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "CTkMouse_fn_10124bc0_10124bc0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "EventTextBlock_EventTextBlock_Draw_101630e0.h"
#include "KaScrollBar_Calc_10234930.h"

void CTkMenuMng_CTkMenuMng_OnDraw(uint32_t pnx_entry, struct o_1015f6a0_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_1015f6a0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015f6b5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015f6ba;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f6cc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f6d6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f6e1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f6e8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015f6ea;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015f6fc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f711;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f716;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f721;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f727;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015f72e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015f736;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015f73d;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = CTkMenuMng_fn_101604b0(out_ecx, out_edx);
    t2 = (*out_edx);
    if (g_10621944 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)g_10621944;
        edx = t2;
    E_1015f6b5:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t3 = ((XI_AT(-20) EventTextBlock_EventTextBlock_Draw(((struct o_1015f6a0_v105 *)ecx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_1015f6ba:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_lnowin *)(*out_eax));
        ((XI_AT(-20) CTkMouse_fn_10124bc0(0u, (struct o_10124bc0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (struct o_10124bc0_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    if (self->f_54 == 0)
    {
        eax = self->f_54;
        edx = t5;
    }
    else
    {
        eax = self->f_54;
        edx = t5;
    E_1015f6cc:;
        if (((struct o_100db120_0 *)eax)->f_88 != 0u)
        {
            esi = ((struct o_100db120_0 *)eax)->f_88;
        E_1015f6d6:;
            *out_eax = eax;
            t6 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_edx);
            if (((uint8_t)t6) != 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                eax = t6;
                edx = t7;
            E_1015f6e1:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = (XI_AT(-20) KaScrollBar_Calc((uintptr_t)((struct o_1015f6a0_v151 *)esi), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
E_1015f6e8:;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_1015f6ea:;
E_1015f6ea:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_4.f_0 = t10;
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
        loc_4 = t10;
        goto L_1015f736;
    }
    edx = t11;
    loc_4 = t10;
L_1015f6fc:;
E_1015f6fc:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t12 = (CTkMenuMng_GetDrawNext((*out_ecx), (uintptr_t)(&l_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    if (t12 == 0u)
    {
        edx = t13;
    }
    else
    {
        eax = t12;
        edx = t13;
        esi = t12;
    E_1015f711:;
        if (((struct o_1015db10_t3 *)esi)->f_60 == ((uint8_t)ebx))
        {
        E_1015f716:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t14 = (CTkMenuMng_CTkMenuMng_IsHideMode((struct o_1015dce0_3 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t15 = (*out_edx);
            if (((uint8_t)t14) == 0u)
            {
                eax = t14;
                edx = t15;
                goto L_1015f727;
            }
            eax = t14;
            edx = t15;
        E_1015f721:;
            if ((((struct o_10023010_0 *)esi)->f_34 & 0x40u) == 0u)
            {
                goto L_1015f72e;
            }
        L_1015f727:;
        E_1015f727:;
            *out_ebx = ebx;
            *out_edx = edx;
            ((XI_AT(-20) CTkMenuCtrlData_OnDraw(0u, (uintptr_t)((struct o_1015f6a0_v198 *)esi), in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t16 = (*out_edx);
            edx = t16;
        }
    }
L_1015f72e:;
E_1015f72e:;
    if (l_4.f_0 != 0)
    {
        loc_4 = l_4.f_0;
        goto L_1015f6fc;
    }
    eax = l_4.f_0;
    loc_4 = l_4.f_0;
L_1015f736:;
E_1015f736:;
    if (((int8_t)(((uint8_t)ebx) + 1u)) < 9)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        goto L_1015f6ea;
    }
E_1015f73d:;
    {
        pnx_callee_eax = eax;
        t17 = ((XI_AT(-20) CTkMouse_CTkMouse_do_SetCursorShape(0u, (struct o_10124eb0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), in_df, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (struct o_10124eb0_1 *)reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    CTkMenuMng_fn_10160650(out_ecx, out_edx);
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) CTkMenuMng_CTkMenuMng_OnDraw(((a0) == 0x1015f6b5u ? 1u : (a0) == 0x1015f6bau ? 2u : (a0) == 0x1015f6ccu ? 3u : (a0) == 0x1015f6d6u ? 4u : (a0) == 0x1015f6e1u ? 5u : (a0) == 0x1015f6e8u ? 6u : (a0) == 0x1015f6eau ? 7u : (a0) == 0x1015f6fcu ? 8u : (a0) == 0x1015f711u ? 9u : (a0) == 0x1015f716u ? 10u : (a0) == 0x1015f721u ? 11u : (a0) == 0x1015f727u ? 12u : (a0) == 0x1015f72eu ? 13u : (a0) == 0x1015f736u ? 14u : (a0) == 0x1015f73du ? 15u : 0u), (struct o_1015f6a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_1015f6a0_1 *)(uintptr_t)(a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
