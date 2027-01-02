/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6350 */
#define XI_TYPED
#include "YkWndMacroLineEdit_OnKeyDown_101a6350.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "fn_10312090_10312090.h"

uintptr_t YkWndMacroLineEdit_OnKeyDown(uint32_t pnx_entry, struct o_101a6350_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_101a6350_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10076ff0_v2252 *t14;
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
    struct o_10079f10_v21 *t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a635d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6360;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6365;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a637f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6383;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a638c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6394;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a6397;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a639a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63a3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63aa;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63b5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63c0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63dc;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a63fd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a640d;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
        goto L_101a6383;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
E_101a635d:;
    if (eax == 1u)
    {
        goto L_101a6365;
    }
    eax = (uint32_t)eax - 1u;
E_101a6360:;
    if (eax != 2u)
    {
        eax = (uint32_t)eax - 2u;
        edx = in_edx;
        goto L_101a637f;
    }
L_101a6365:;
E_101a6365:;
    t1 = g_106627b4->f_8;
    *out_eax = (uintptr_t)g_106627b4;
    t2 = (uintptr_t)g_106627b4;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-8) YmSePlayWindowSelect((void **)t4, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_101a637f:;
E_101a637f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101a6383:;
E_101a6383:;
    if ((*(uint32_t *)(self->a_0[0].f_54_4)) == 0u)
    {
        edx = self->a_0[0].f_54_4;
        goto L_101a637f;
    }
    ecx = *(uint32_t *)(self->a_0[0].f_54_4);
    edx = self->a_0[0].f_54_4;
E_101a638c:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
    E_101a63b5:;
        *out_edx = edx;
        t10 = (XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)ecx, 0u, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
        t11 = (*out_edx);
        if (t10 == 0)
        {
            edx = t11;
        }
        else
        {
            edx = t11;
        E_101a63c0:;
            *out_edx = edx;
            t12 = self->a_0[0].f_54_4;
            t13 = *(uint32_t *)(self->a_0[0].f_54_4);
            t14 = ((struct o_10076ff0_v2252 *)(XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t13, 0u, in_df, t12, (*out_edx), &pnx_callee_eax, out_edx)));
            t15 = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
            t16 = (*out_edx);
            edi = (uintptr_t)t14;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = (uint8_t)eax;
                    uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (zf)
                {
                    break;
                }
            }
            if ((~((uint32_t)ecx)) == 1u)
            {
                edx = t16;
            }
            else
            {
                edx = t16;
            E_101a63dc:;
                t17 = *(uint32_t *)(self->a_0[0].f_54_4);
                t18 = (XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)t17, eax, in_df, eax, (*out_edx), &pnx_callee_eax, out_edx));
                t19 = (uintptr_t)((struct o_101a6350_18 *)(*out_ecx));
                *out_edx = (uintptr_t)(&self->a_0[0].f_14_4);
                t20 = fn_10312090((struct o_10001520_v178 *)(&self->a_0[0].f_14_4), t18, 0x3du, t18, (*out_edx), out_edx);
                t21 = (*out_edx);
                if (self->a_0[0].f_51_1 != 0u)
                {
                    edx = t21;
                }
                else
                {
                    eax = ((uint32_t)t20 & 0xffffff00u) | self->a_0[0].f_51_1;
                    edx = t21;
                E_101a63fd:;
                    t22 = self->a_0[0].f_8_4;
                    self->a_0[0].f_51_1 = (uint8_t)1u;
                    *out_edx = edx;
                    (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t22, 0xbu, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t23 = (*out_edx);
                    edx = t23;
                }
            }
        }
    }
    else
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
    E_101a6394:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_101a63a3:;
            if (self->a_0[0].f_51_1 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[0].f_51_1;
            E_101a63aa:;
                *out_edx = edx;
                (XI_AT(-12) XiTextInputContext_setString((uintptr_t)((struct o_101a6350_18 *)ecx), (uintptr_t)(&self->a_0[0].f_14_4), in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                t9 = (*out_edx);
                edx = t9;
            }
        }
        else
        {
            eax = (uint32_t)eax - 1u;
        E_101a6397:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_101a639a:;
                *out_edx = edx;
                (XI_AT(-12) XiTextInputContext_setString((uintptr_t)((struct o_101a6350_18 *)ecx), 0u, in_df, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
                t8 = (*out_edx);
                edx = t8;
            }
        }
    }
E_101a640d:;
    t24 = g_106627b4;
    arg_0x8 = 0u;
    t25 = t24->f_8;
    arg_0x4 = t25;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroLineEdit_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndMacroLineEdit_OnKeyDown(((a0) == 0x101a635du ? 1u : (a0) == 0x101a6360u ? 2u : (a0) == 0x101a6365u ? 3u : (a0) == 0x101a637fu ? 4u : (a0) == 0x101a6383u ? 5u : (a0) == 0x101a638cu ? 6u : (a0) == 0x101a6394u ? 7u : (a0) == 0x101a6397u ? 8u : (a0) == 0x101a639au ? 9u : (a0) == 0x101a63a3u ? 10u : (a0) == 0x101a63aau ? 11u : (a0) == 0x101a63b5u ? 12u : (a0) == 0x101a63c0u ? 13u : (a0) == 0x101a63dcu ? 14u : (a0) == 0x101a63fdu ? 15u : (a0) == 0x101a640du ? 16u : 0u), (struct o_101a6350_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (struct o_101a6350_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
