/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9860 */
#define XI_TYPED
#include "inflate_flush_102c9860.h"

/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
uintptr_t inflate_flush(uint32_t pnx_entry, struct o_102c9860_1 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102c71e6_v1412 *machine_edi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    struct o_102c9860_9 *t4;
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
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9880;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9883;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c988c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c988e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9892;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9898;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c989c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98be;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98d9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98e4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98e7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98f3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98f5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98f9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c98ff;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9903;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9912;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9925;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c9938;
        default:
            break;
    }
    t1 = ((struct o_102c9860_9 *)arg_0x8)->f_c;
    t2 = arg1->f_30;
    t3 = arg1->f_34;
    t4 = ((struct o_102c9860_9 *)arg_0x8);
    t5 = arg1->f_30;
    arg_0x8 = t2;
    if ((uint32_t)t5 <= (uint32_t)t3)
    {
        ecx = t2;
        ebx = t3;
        edi = (uintptr_t)t4;
        loc_8 = t1;
    }
    else
    {
        ecx = t2;
        edi = (uintptr_t)t4;
        loc_8 = t1;
    E_102c9880:;
        ebx = arg1->f_2c;
    }
E_102c9883:;
    if (((uint32_t)ebx - (uint32_t)ecx) <= (uint32_t)((struct o_102c9860_v116 *)edi)->f_10)
    {
        eax = ((struct o_102c9860_v116 *)edi)->f_10;
        ebx = (uint32_t)ebx - (uint32_t)ecx;
    }
    else
    {
        eax = ((struct o_102c9860_v116 *)edi)->f_10;
    E_102c988c:;
        ebx = eax;
    }
E_102c988e:;
    if (ebx != 0)
    {
    E_102c9892:;
        if (arg_0xc == 0xfffffffbu)
        {
        E_102c9898:;
            arg_0xc = 0u;
        }
    }
E_102c989c:;
    ((struct o_102c9860_v124 *)edi)->f_14 = (uint32_t)((uint32_t)ebx + ((struct o_102c9860_v124 *)edi)->f_14);
    ((struct o_102c9860_v124 *)edi)->f_10 = (uint32_t)((uint32_t)eax - (uint32_t)ebx);
    if (arg1->f_38 == 0u)
    {
        eax = arg1->f_38;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_38;
    E_102c98ab:;
        t6 = arg1->f_3c;
        *out_eax = eax;
        *out_edx = in_edx;
        t7 = XI_CALL_AT(-20, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)ecx, (uintptr_t)ebx);
        t8 = (*out_edx);
        t9 = arg_0x8;
        arg1->f_3c = t7;
        ((struct o_102c9860_v146 *)edi)->f_30 = t7;
        eax = t7;
        ecx = t9;
        edx = t8;
    }
E_102c98be:;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        ((uint32_t)fn_103169e0(-36, 0x0u, loc_8, ecx, ebx, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    arg_0x8 = (uint32_t)ebx + (uint32_t)arg_0x8;
    if (arg_0x8 != arg1->f_2c)
    {
        loc_8 = (uint32_t)ebx + (uint32_t)loc_8;
    }
    else
    {
        eax = arg1->f_2c;
        edx = t10;
        loc_8 = (uint32_t)ebx + (uint32_t)loc_8;
    E_102c98d9:;
        t11 = arg1->f_28;
        t12 = arg1->f_34;
        arg_0x8 = t11;
        if (t12 != eax)
        {
            ecx = t11;
        }
        else
        {
            ecx = t11;
        E_102c98e4:;
            arg1->f_34 = ecx;
        }
    E_102c98e7:;
        if (((uint32_t)arg1->f_34 - (uint32_t)ecx) <= (uint32_t)((struct o_102c9860_v116 *)edi)->f_10)
        {
            eax = ((struct o_102c9860_v116 *)edi)->f_10;
            ebx = (uint32_t)arg1->f_34 - (uint32_t)ecx;
        }
        else
        {
            eax = ((struct o_102c9860_v116 *)edi)->f_10;
        E_102c98f3:;
            ebx = eax;
        }
    E_102c98f5:;
        if (ebx != 0)
        {
        E_102c98f9:;
            if (arg_0xc == 0xfffffffbu)
            {
            E_102c98ff:;
                arg_0xc = 0u;
            }
        }
    E_102c9903:;
        ((struct o_102c9860_v124 *)edi)->f_14 = (uint32_t)((uint32_t)ebx + ((struct o_102c9860_v124 *)edi)->f_14);
        ((struct o_102c9860_v124 *)edi)->f_10 = (uint32_t)((uint32_t)eax - (uint32_t)ebx);
        if (arg1->f_38 == 0u)
        {
            eax = arg1->f_38;
        }
        else
        {
            eax = arg1->f_38;
        E_102c9912:;
            t13 = arg1->f_3c;
            *out_eax = eax;
            *out_edx = edx;
            t14 = XI_CALL_AT(-20, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)ecx, (uintptr_t)ebx);
            t15 = (*out_edx);
            t16 = arg_0x8;
            arg1->f_3c = t14;
            ((struct o_102c9860_v146 *)edi)->f_30 = t14;
            eax = t14;
            ecx = t16;
            edx = t15;
        }
    E_102c9925:;
        {
            l_14.f_0 = in_edi;
            l_10.f_0 = in_esi;
            ((uint32_t)fn_103169e0(-36, 0x0u, loc_8, ecx, ebx, 0u, (*out_eax), (*out_ecx), (*out_edi), (*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        arg_0x8 = (uint32_t)ebx + (uint32_t)arg_0x8;
        loc_8 = (uint32_t)ebx + (uint32_t)loc_8;
    }
E_102c9938:;
    ((struct o_102c9860_v240 *)edi)->f_c = (uint32_t)loc_8;
    t17 = arg_0x8;
    arg1->f_30 = t17;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg_0xc;
}

#undef fn_103169e0
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_flush(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) inflate_flush(((a0) == 0x102c9880u ? 1u : (a0) == 0x102c9883u ? 2u : (a0) == 0x102c988cu ? 3u : (a0) == 0x102c988eu ? 4u : (a0) == 0x102c9892u ? 5u : (a0) == 0x102c9898u ? 6u : (a0) == 0x102c989cu ? 7u : (a0) == 0x102c98abu ? 8u : (a0) == 0x102c98beu ? 9u : (a0) == 0x102c98d9u ? 10u : (a0) == 0x102c98e4u ? 11u : (a0) == 0x102c98e7u ? 12u : (a0) == 0x102c98f3u ? 13u : (a0) == 0x102c98f5u ? 14u : (a0) == 0x102c98f9u ? 15u : (a0) == 0x102c98ffu ? 16u : (a0) == 0x102c9903u ? 17u : (a0) == 0x102c9912u ? 18u : (a0) == 0x102c9925u ? 19u : (a0) == 0x102c9938u ? 20u : 0u), (struct o_102c9860_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102c71e6_v1412 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
