/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101556f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenuSubF_do_clear_a_101556f0.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "TextInputFiles_AppendN_1018d580.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_n_1018d4a0.h"
#include "XiString_XiString_clear_1018d3d0.h"

void TargetMenuSubF_do_clear_a(uint32_t pnx_entry, struct o_10154bf0_1 *arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_101556f0_6 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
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
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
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
            goto E_1015570d;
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
            goto E_10155749;
        case 3:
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
            goto E_1015574d;
        case 4:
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
            goto E_1015575b;
        case 5:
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
            goto E_10155793;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = XiString_XiString_clear((struct o_1018d3d0_0 *)arg4, (*out_eax), (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 == 0)
    {
        ecx = t2;
        edx = t3;
    E_10155749:;
        edi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_1015570d:;
        (XI_AT(-28) XiString_Assign_n(0u, (uintptr_t)arg4, (uintptr_t)arg1, arg2, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = arg5;
        *out_edx = arg6;
        t4 = (uintptr_t)DmsgText_PickFormString(arg8, arg7 == 4u, arg5, arg6, 0u, out_edx);
        t5 = (*out_edx);
        *out_edx = t5;
        {
            *out_ecx = (uintptr_t)arg4;
            ((XI_AT(-24) TextInputFiles_Append(t4, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
        edi = (uint32_t)arg2 + 1u;
    }
E_1015574d:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)arg3)) * XI_BY(1, 5))) != 0x7eu)
    {
        goto L_10155793;
    }
E_1015575b:;
    *out_eax = (uint32_t)arg3 - (uint32_t)edi;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-28) TextInputFiles_AppendN(0u, (uintptr_t)arg4, (uint8_t *)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), (uint32_t)arg3 - (uint32_t)edi, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (DmsgText_GetFormString(arg6, 0u, arg7, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    {
        *out_ecx = (uintptr_t)arg4;
        ((XI_AT(-24) TextInputFiles_Append(t10, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (uintptr_t)(((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)arg3))));
    {
        *out_ecx = (uintptr_t)arg4;
        ((XI_AT(-24) TextInputFiles_Append(t12, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10155793:;
E_10155793:;
    *out_eax = arg3;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg4;
        t13 = ((XI_AT(-24) TextInputFiles_Append((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (DmsgText_GetFormString(arg6, 0u, arg7, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    {
        *out_ecx = (uintptr_t)arg4;
        ((XI_AT(-24) TextInputFiles_Append(t15, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_clear_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) (XI_SP(a22) TargetMenuSubF_do_clear_a(((a0) == 0x1015570du ? 1u : (a0) == 0x10155749u ? 2u : (a0) == 0x1015574du ? 3u : (a0) == 0x1015575bu ? 4u : (a0) == 0x10155793u ? 5u : 0u), (struct o_10154bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101556f0_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (a19), (a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
