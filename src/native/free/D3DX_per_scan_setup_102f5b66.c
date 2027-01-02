/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5b66 */
#define XI_TYPED
#include "D3DX_per_scan_setup_102f5b66.h"
#include "D3DX_jdiv_round_up_102f58cd.h"

uint32_t D3DX_per_scan_setup(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f5b66_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102f5b66_v145 ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102f5b66_v145 **l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_102f5b66_v204 *t2;
    struct o_102f5b66_v145 *t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5b7a;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bb2;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bb4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bc9;
        case 5:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bd2;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bd6;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5bf5;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c3d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c46;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c71;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c73;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c84;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c86;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5c96;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5ca5;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5ca9;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5cc2;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_100cd040_v494 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102f5cd8;
        default:
            break;
    }
    if (((struct o_102f5b66_4 *)in_esi)->f_120 != 1u)
    {
        eax = ((struct o_102f5b66_4 *)in_esi)->f_120;
    E_102f5bc9:;
        if (((int32_t)eax) <= 0)
        {
            goto L_102f5bd6;
        }
    E_102f5bd2:;
        if (((int32_t)eax) <= 4)
        {
            ecx = 4u;
            edx = in_edx;
            goto L_102f5bf5;
        }
    L_102f5bd6:;
    E_102f5bd6:;
        ((struct o_102f5b66_v105 *)in_esi)->f_0->f_14 = 0x18u;
        t8 = ((struct o_102f5b66_v105 *)in_esi)->f_120;
        ((struct o_102f5b66_v105 *)in_esi)->f_0->f_18 = t8;
        ((struct o_102f5b66_v105 *)in_esi)->f_0->f_1c = 4u;
        *out_edx = t8;
        XI_CALL_AT(-24, (uintptr_t)((struct o_102f5b66_v105 *)in_esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)0u, 0u);
        t9 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)((struct o_102f5b66_v105 *)in_esi);
        edx = t9;
    L_102f5bf5:;
    E_102f5bf5:;
        t10 = ((struct o_102f5b66_v115 *)in_esi)->f_10c << 3u;
        t11 = ((struct o_102f5b66_v115 *)in_esi)->f_18;
        *out_eax = t10;
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = D3DX_jdiv_round_up(t11, t10, out_edx);
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        ((struct o_102f5b66_v115 *)in_esi)->f_134 = t12;
        t15 = ((struct o_102f5b66_v115 *)in_esi)->f_110 << 3u;
        t16 = ((struct o_102f5b66_v115 *)in_esi)->f_1c;
        *out_eax = t15;
        t17 = D3DX_jdiv_round_up(t16, t15, out_edx);
        t18 = ((struct o_102f5b66_v115 *)in_esi)->f_120;
        ((struct o_102f5b66_v115 *)in_esi)->f_138 = t17;
        ((struct o_102f5b66_v115 *)in_esi)->f_13c = 0u;
        if (((int32_t)t18) <= 0)
        {
            eax = t17;
        }
        else
        {
        E_102f5c3d:;
            loc_8 = 0u;
            loc_c = (uint32_t)in_esi + 0x124u;
        L_102f5c46:;
        E_102f5c46:;
            t19 = (*((struct o_102f5b66_v145 **)loc_c))->f_24 * (*((struct o_102f5b66_v145 **)loc_c))->f_8;
            t20 = *((struct o_102f5b66_v145 **)loc_c);
            t21 = (*((struct o_102f5b66_v145 **)loc_c))->f_8;
            t22 = (*((struct o_102f5b66_v145 **)loc_c))->f_c;
            t20->f_40 = t19;
            t23 = xi_divu(t20->f_1c, t21);
            t24 = xi_modu(t20->f_1c, t21);
            t20->f_38 = t22;
            t20->f_34 = t21;
            t20->f_3c = (uint32_t)(t22 * t21);
            if (t24 != 0u)
            {
                ecx = (uintptr_t)t20;
                edx = t24;
                edi = t22 * t21;
            }
            else
            {
                ecx = (uintptr_t)t20;
                ebx = t21;
                edi = t22 * t21;
            E_102f5c71:;
                edx = ebx;
            }
        E_102f5c73:;
            t25 = ((struct o_102f5b66_v168 *)ecx)->f_20;
            t26 = ((struct o_102f5b66_v168 *)ecx)->f_c;
            ((struct o_102f5b66_v168 *)ecx)->f_44 = edx;
            t27 = xi_divu(t25, t26);
            t28 = xi_modu(t25, t26);
            if (t28 != 0u)
            {
                edx = t28;
            }
            else
            {
                ebx = t26;
            E_102f5c84:;
                edx = ebx;
            }
        E_102f5c86:;
            ((struct o_1002dc10_v2383 *)ecx)->f_48 = edx;
            if (((int32_t)(edi + ((struct o_102f5b66_v183 *)in_esi)->f_13c)) > 10)
            {
            E_102f5c96:;
                ((struct o_102f5b66_v183 *)in_esi)->f_0->f_14 = 0xbu;
                XI_CALL_AT(-24, (uintptr_t)((struct o_102f5b66_v183 *)in_esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            }
        E_102f5ca5:;
            if (((int32_t)edi) <= 0)
            {
                goto L_102f5cc2;
            }
        L_102f5ca9:;
        E_102f5ca9:;
            ((struct o_102f5b66_v183 *)in_esi)->a_140[(int32_t)(((struct o_102f5b66_v183 *)in_esi)->f_13c)] = loc_8;
            ((struct o_102f5b66_v183 *)in_esi)->f_13c = (uint32_t)(((struct o_102f5b66_v183 *)in_esi)->f_13c + 1u);
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_102f5ca9;
            }
        L_102f5cc2:;
        E_102f5cc2:;
            if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_102f5b66_v183 *)in_esi)->f_120))
            {
                loc_8 = loc_8 + 1u;
                loc_c = (uint32_t)loc_c + 4u;
                goto L_102f5c46;
            }
            eax = loc_8 + 1u;
        }
    }
    else
    {
    E_102f5b7a:;
        t1 = ((struct o_102f5b66_v200 *)in_esi)->f_124->f_1c;
        t2 = ((struct o_102f5b66_v200 *)in_esi)->f_124;
        ((struct o_102f5b66_v200 *)in_esi)->f_134 = t1;
        t3 = t2->f_20;
        ((struct o_102f5b66_v200 *)in_esi)->f_138 = t3;
        t4 = t2->f_24;
        t5 = t2->f_c;
        t2->f_40 = t4;
        t6 = xi_divu(t2->f_20, t5);
        t7 = xi_modu(t2->f_20, t5);
        t2->f_34 = 1u;
        t2->f_38 = 1u;
        t2->f_3c = 1u;
        t2->f_44 = 1u;
        if (t7 != 0u)
        {
            eax = t6;
            ecx = (uintptr_t)t2;
            edx = t7;
        }
        else
        {
            eax = t6;
            ecx = (uintptr_t)t2;
            ebx = t5;
        E_102f5bb2:;
            edx = ebx;
        }
    E_102f5bb4:;
        ((struct o_1002dc10_v2383 *)ecx)->f_48 = edx;
        ((struct o_102f5b66_v228 *)in_esi)->f_140 = 0u;
        ((struct o_102f5b66_v228 *)in_esi)->f_13c = 1u;
    }
E_102f5cd8:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_per_scan_setup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) D3DX_per_scan_setup(((a0) == 0x102f5b7au ? 1u : (a0) == 0x102f5bb2u ? 2u : (a0) == 0x102f5bb4u ? 3u : (a0) == 0x102f5bc9u ? 4u : (a0) == 0x102f5bd2u ? 5u : (a0) == 0x102f5bd6u ? 6u : (a0) == 0x102f5bf5u ? 7u : (a0) == 0x102f5c3du ? 8u : (a0) == 0x102f5c46u ? 9u : (a0) == 0x102f5c71u ? 10u : (a0) == 0x102f5c73u ? 11u : (a0) == 0x102f5c84u ? 12u : (a0) == 0x102f5c86u ? 13u : (a0) == 0x102f5c96u ? 14u : (a0) == 0x102f5ca5u ? 15u : (a0) == 0x102f5ca9u ? 16u : (a0) == 0x102f5cc2u ? 17u : (a0) == 0x102f5cd8u ? 18u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_102f5b66_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
