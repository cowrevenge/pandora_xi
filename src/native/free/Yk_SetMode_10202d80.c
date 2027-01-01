/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202d80 */
#define XI_TYPED
#include "Yk_SetMode_10202d80.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkPartyListBase_fn_10203540_10203540.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

void Yk_SetMode(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_esi, struct o_10065f00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10065f00_1 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10083430_v425 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202ddc;
        case 2:
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202ddf;
        case 3:
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202de7;
        case 4:
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202df7;
        case 5:
            eax = (*out_eax);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202dfe;
        case 6:
            eax = (*out_eax);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202e05;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202e0d;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e18;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e23;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e3b;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e46;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e53;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e57;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e6b;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10202e71;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202e7e;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202e82;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202eac;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202eb9;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202ebd;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10202edb;
        default:
            break;
    }
    g_106643e8 = arg2;
    g_106643ec = (struct o_n18537 *)arg3;
    *((uint8_t *)&g_10385298.a_0[0].p_18) = (uint8_t)((uint8_t)arg7);
    g_106643f0 = (uint8_t)((uint8_t)arg4);
    g_106643f1 = (uint8_t)((uint8_t)arg5);
    g_106643e4 = arg1;
    g_106643fc = 0u;
    g_106643f2 = (uint8_t)((uint8_t)arg6);
    g_106643e0 = 0u;
    if (((uint32_t)((int8_t)arg7)) == 2u)
    {
        goto L_10202df7;
    }
E_10202ddc:;
    if (((uint32_t)((int8_t)arg7)) == 3u)
    {
        goto L_10202de7;
    }
E_10202ddf:;
    g_106643f4 = (uint8_t)0u;
    eax = ((uint32_t)((int8_t)arg7)) - 3u;
L_10202dfe:;
E_10202dfe:;
    g_106643f3 = (uint8_t)6u;
L_10202e05:;
E_10202e05:;
    if (arg1 == 0)
    {
    E_10202eac:;
        if (((struct o_10076ab0_v1965 *)g_106643a8)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_10076ab0_v1965 *)g_106643a8)->f_8;
        }
        else
        {
            eax = (uintptr_t)((struct o_10076ab0_v1965 *)g_106643a8)->f_8;
        E_10202eb9:;
            ((struct o_10202d80_v74 *)eax)->f_34 = (uint32_t)((uint32_t)((struct o_10202d80_v74 *)eax)->f_34 | 1u);
        }
    E_10202ebd:;
        *out_eax = eax;
        {
            l_8.f_0 = 0u;
            t14 = (XI_AT(-12) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), (*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax));
        }
        t15 = g_1057876c;
        ((struct o_10079810_v28 *)t15)->f_59 = (uint8_t)0u;
        *((uint32_t *)&g_10385298.a_0[0].p_14) = 0x80808080u;
        eax = t14;
        edx = t15;
    }
    else
    {
    E_10202e0d:;
        if (g_1057876c != 0)
        {
            ecx = g_1057876c;
        E_10202e18:;
            t1 = ((struct o_10065f00_1 *)CKaTarget_GetTargetCharID(ecx, out_edx));
            t2 = (*out_edx);
            if (t1 != 0)
            {
                edx = t2;
                esi = (uintptr_t)t1;
            E_10202e23:;
                t3 = ((struct o_100720b0_v34 *)esi)->f_4;
                *out_ebx = 0u;
                *out_eax = t3;
                *out_ecx = g_106643a8;
                *out_edx = edx;
                t4 = g_106643a8;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t5 = (YkPartyListBase_fn_10203540(t3, &pnx_callee_eax), pnx_callee_eax);
                }
                t6 = (*out_ecx);
                t7 = (*out_edx);
                g_106643e0 = t5;
                if (((int32_t)t5) < 0)
                {
                    eax = t5;
                    ecx = t6;
                    edx = t7;
                    goto L_10202e46;
                }
                eax = t5;
                edx = t7;
            E_10202e3b:;
                if (((int32_t)eax) < ((int8_t)g_106643f3))
                {
                    goto L_10202e71;
                }
                ecx = (uint32_t)((int8_t)g_106643f3);
            L_10202e46:;
            E_10202e46:;
                t8 = ((struct o_10083430_v425 *)menu_raid2_fn_101cc550(eax, out_ecx, out_edx));
                if (((int8_t)g_106643f4) >= 0)
                {
                    goto L_10202e6b;
                }
                eax = (uintptr_t)t8;
            E_10202e53:;
                if (eax == 0)
                {
                    goto L_10202e6b;
                }
            E_10202e57:;
                t9 = ((struct o_10202d80_v108 *)eax)->f_78;
                t10 = (uint32_t)((struct o_100720b0_v34 *)esi)->f_4;
                g_106643e0 = 0xffffffffu;
                if (t9 == t10)
                {
                    goto L_10202e71;
                }
            L_10202e6b:;
            E_10202e6b:;
                g_106643e0 = 0u;
            }
        }
    L_10202e71:;
    E_10202e71:;
        if (((struct o_10076ab0_v1965 *)g_106643a8)->f_8 == 0)
        {
            eax = (uintptr_t)((struct o_10076ab0_v1965 *)g_106643a8)->f_8;
        }
        else
        {
            eax = (uintptr_t)((struct o_10076ab0_v1965 *)g_106643a8)->f_8;
        E_10202e7e:;
            ((struct o_10202d80_v74 *)eax)->f_34 = (uint32_t)((uint32_t)((struct o_10202d80_v74 *)eax)->f_34 & 0xfffffffeu);
        }
    E_10202e82:;
        t11 = (uintptr_t)((struct o_10076ab0_v1965 *)g_106643a8)->f_8;
        CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t11, 0u, t11, out_edx);
        t12 = (*out_edx);
        t13 = g_1057876c;
        ((struct o_10079810_v28 *)t13)->f_59 = (uint8_t)1u;
        *((uint32_t *)&g_10385298.a_0[0].p_14) = 0xa04040d0u;
        eax = t13;
        edx = t12;
    }
E_10202edb:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)g_1057876c, 0, 0u);
    t17 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, 0u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10079810_v28 *)g_1057876c)->f_58 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10202de7:;
E_10202de7:;
    g_106643f4 = (uint8_t)0xffu;
    g_106643f3 = (uint8_t)0x12u;
    eax = ((uint32_t)((int8_t)arg7)) - 3u;
    goto L_10202e05;
L_10202df7:;
E_10202df7:;
    g_106643f4 = (uint8_t)0xffu;
    eax = ((uint32_t)((int8_t)arg7)) - 2u;
    goto L_10202dfe;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Yk_SetMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) Yk_SetMode(((a0) == 0x10202ddcu ? 1u : (a0) == 0x10202ddfu ? 2u : (a0) == 0x10202de7u ? 3u : (a0) == 0x10202df7u ? 4u : (a0) == 0x10202dfeu ? 5u : (a0) == 0x10202e05u ? 6u : (a0) == 0x10202e0du ? 7u : (a0) == 0x10202e18u ? 8u : (a0) == 0x10202e23u ? 9u : (a0) == 0x10202e3bu ? 10u : (a0) == 0x10202e46u ? 11u : (a0) == 0x10202e53u ? 12u : (a0) == 0x10202e57u ? 13u : (a0) == 0x10202e6bu ? 14u : (a0) == 0x10202e71u ? 15u : (a0) == 0x10202e7eu ? 16u : (a0) == 0x10202e82u ? 17u : (a0) == 0x10202eacu ? 18u : (a0) == 0x10202eb9u ? 19u : (a0) == 0x10202ebdu ? 20u : (a0) == 0x10202edbu ? 21u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10065f00_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
