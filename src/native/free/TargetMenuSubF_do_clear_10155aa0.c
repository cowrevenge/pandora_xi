/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155aa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenuSubF_do_clear_10155aa0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_n_1018d4a0.h"
#include "XiString_XiString_clear_1018d3d0.h"

void TargetMenuSubF_do_clear(uint32_t pnx_entry, uint32_t arg4, struct o_10154bf0_1 *arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, struct o_10155aa0_7 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_18;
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
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155abd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155af9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155afd;
        case 4:
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b0b;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b1e;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b25;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b30;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b46;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b4e;
        case 10:
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b73;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b83;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b8a;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155b95;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155bab;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10155bb3;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = XiString_XiString_clear((struct o_1018d3d0_0 *)arg5, (*out_eax), (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 == 0)
    {
        ecx = t2;
        edx = t3;
    E_10155af9:;
        edi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_10155abd:;
        (XI_AT(-28) XiString_Assign_n(0u, (uintptr_t)arg5, (uintptr_t)arg1, arg2, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = arg6;
        *out_edx = arg7;
        t4 = (uintptr_t)DmsgText_PickFormString(arg9, arg8 == 4u, arg6, arg7, 0u, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        {
            *out_ecx = (uintptr_t)arg5;
            ((XI_AT(-24) TextInputFiles_Append(t4, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
        edi = (uint32_t)arg2 + 1u;
    }
E_10155afd:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)arg3)) * XI_BY(1, 5))) != 0x7eu)
    {
        goto L_10155b73;
    }
E_10155b0b:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) TextInputFiles_AppendN(0u, (uintptr_t)arg5, (uint8_t *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), (uint32_t)arg3 - (uint32_t)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (arg4 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_10155b46;
    }
    ecx = t8;
    edx = t9;
E_10155b1e:;
    if (arg9 != 1u)
    {
        goto L_10155b46;
    }
E_10155b25:;
    if ((*(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)arg3)) * XI_BY(1, 5))) != 0x65u)
    {
        ecx = arg3;
        goto L_10155b46;
    }
E_10155b30:;
    *out_eax = arg4;
    {
        *out_ecx = (uintptr_t)arg5;
        t10 = ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_1034f7b4), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    edx = arg7;
    loc_18 = 1u;
L_10155b4e:;
E_10155b4e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (DmsgText_GetFormString(arg7, loc_18, arg8, &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_edx);
    {
        *out_ecx = (uintptr_t)arg5;
        t14 = ((XI_AT(-24) TextInputFiles_Append(t12, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (uintptr_t)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)arg3))));
    {
        *out_ecx = (uintptr_t)arg5;
        ((XI_AT(-24) TextInputFiles_Append(t15, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10155b46:;
E_10155b46:;
    eax = arg7;
    loc_18 = 0u;
    goto L_10155b4e;
L_10155b73:;
E_10155b73:;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg5;
        ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (arg4 == 0u)
    {
        eax = arg4;
        ecx = t16;
        goto L_10155bab;
    }
    ecx = t16;
    edx = t17;
E_10155b83:;
    if (arg9 != 1u)
    {
        eax = arg4;
        goto L_10155bab;
    }
E_10155b8a:;
    if ((*(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)arg3)) * XI_BY(1, 5))) != 0x65u)
    {
        eax = arg3;
        goto L_10155bab;
    }
E_10155b95:;
    *out_eax = arg3;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg5;
        t18 = ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(&g_1034f7b4), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    ecx = arg7;
    edx = t19;
    loc_18 = 1u;
L_10155bb3:;
E_10155bb3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (DmsgText_GetFormString(arg7, loc_18, arg8, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    {
        *out_ecx = (uintptr_t)arg5;
        ((XI_AT(-24) TextInputFiles_Append(t20, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10155bab:;
E_10155bab:;
    edx = arg7;
    loc_18 = 0u;
    goto L_10155bb3;
    return;
}

#undef l_10
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_clear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a23) TargetMenuSubF_do_clear(((a0) == 0x10155abdu ? 1u : (a0) == 0x10155af9u ? 2u : (a0) == 0x10155afdu ? 3u : (a0) == 0x10155b0bu ? 4u : (a0) == 0x10155b1eu ? 5u : (a0) == 0x10155b25u ? 6u : (a0) == 0x10155b30u ? 7u : (a0) == 0x10155b46u ? 8u : (a0) == 0x10155b4eu ? 9u : (a0) == 0x10155b73u ? 10u : (a0) == 0x10155b83u ? 11u : (a0) == 0x10155b8au ? 12u : (a0) == 0x10155b95u ? 13u : (a0) == 0x10155babu ? 14u : (a0) == 0x10155bb3u ? 15u : 0u), (a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10155aa0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
