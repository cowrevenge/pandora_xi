/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307fd0 */
#define XI_TYPED
#include "D3DX_quantize_ord_dither_10307fd0.h"
#include "D3DX_jzero_far_102f595e.h"

uintptr_t D3DX_quantize_ord_dither(uint32_t pnx_entry, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10001520_v178 **machine_ebx, struct x_menu_conf1 *machine_edi, struct o_10307fd0_10 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001520_v178 ***)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10001520_v178 *l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10001520_v178 **l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10001520_v178 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_30;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    struct o_10001520_v178 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10001520_v178 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_34.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_esi = l_34.f_0;
            goto E_10307ff7;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_1030800a;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_10308026;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_10308037;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_1030805f;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_10308062;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_10308088;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_1030808b;
        case 9:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_1030809a;
        case 10:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_103080a0;
        case 11:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_34.f_0;
            goto E_103080b6;
        case 12:
            eax = in_eax;
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_34.f_0;
            goto E_103080b8;
        default:
            break;
    }
    t1 = ((struct o_10307fd0_12 *)arg_0x4)->f_5c;
    t2 = ((struct o_10307fd0_12 *)arg_0x4)->f_64;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = arg_0x10;
        edx = in_edx;
    }
    else
    {
        eax = arg_0x10;
        ecx = t2;
        esi = (uintptr_t)((struct o_10307fd0_12 *)arg_0x4)->f_1a4;
        loc_10 = t1;
        loc_c = t2;
    E_10307ff7:;
        edx = in_edx;
        ebx = arg3;
        loc_18 = arg3;
        loc_1c = eax;
    L_1030800a:;
    E_1030800a:;
        *out_edx = edx;
        t3 = *((struct o_10001520_v178 **)ebx);
        D3DX_jzero_far(t3, loc_10);
        t4 = (*out_edx);
        t5 = ((struct o_10307fd0_v87 *)esi)->f_30;
        arg_0x4 = 0u;
        if (((int32_t)loc_c) <= 0)
        {
            eax = t5;
            ecx = loc_10;
            edx = t4;
        }
        else
        {
            eax = t5;
            loc_30 = t5;
        E_10308026:;
            t6 = (struct o_10001520_v178 *)XI_NARROW((arg2 + (uint32_t)ebx) - (uint32_t)arg3);
            loc_24 = (uint32_t)eax << 6u;
            loc_20 = (uintptr_t)t6;
            loc_8 = (uintptr_t)(&((struct o_10307fd0_v87 *)esi)->p_34);
        L_10308037:;
        E_10308037:;
            t7 = ((struct o_100013c0_t3 *)loc_20)->f_0;
            t8 = arg_0x4;
            t9 = ((struct o_10307fd0_v87 *)esi)->f_18;
            arg_0x10 = 0u;
            t10 = t9[(int32_t)((uint32_t)t8)];
            if (loc_10 == 0u)
            {
                ecx = loc_24 + ((struct o_100013c0_t3 *)loc_8)->f_0;
                edx = loc_10;
            }
            else
            {
                eax = t7 + (uint32_t)t8;
                ecx = loc_24 + ((struct o_100013c0_t3 *)loc_8)->f_0;
                edx = loc_10;
                edi = (uintptr_t)(*((struct o_10001520_v178 **)ebx));
                loc_28 = t10;
            E_1030805f:;
                loc_14 = (uint32_t)edx;
            L_10308062:;
            E_10308062:;
                *((uint8_t *)edi) = (uint8_t)((uint8_t)((*((uint8_t *)edi)) + (*(uint8_t *)(loc_28 + (intptr_t)(int32_t)((struct o_101566e0_1 *)eax)->a_0[0].f_0 + ((uintptr_t *)ecx)[(int32_t)((uint32_t)arg_0x10)]))));
                t11 = ((uint32_t)arg_0x10 + 1u) & 0xfu;
                arg_0x10 = t11;
                if (loc_14 != 1u)
                {
                    eax = (uintptr_t)(&((struct o_101566e0_1 *)eax)->a_0[(int32_t)loc_c]);
                    edi = (uintptr_t)(((uint8_t *)edi) + (1));
                    loc_14 = loc_14 - 1u;
                    goto L_10308062;
                }
                edx = t11;
            E_10308088:;
                ebx = (uintptr_t)((struct o_10001520_v178 **)loc_18);
            }
        E_1030808b:;
            arg_0x4 = (uint32_t)arg_0x4 + 1u;
            if (((int32_t)arg_0x4) < ((int32_t)loc_c))
            {
                loc_8 = (uint32_t)loc_8 + 4u;
                goto L_10308037;
            }
        E_1030809a:;
            eax = loc_30;
        }
    E_103080a0:;
        t12 = ((uint32_t)eax + 1u) & 0xfu;
        ((struct o_10307fd0_v87 *)esi)->f_30 = t12;
        if (loc_1c != 1u)
        {
            eax = t12;
            loc_18 = (uint32_t)ebx + 4u;
            ebx = (uint32_t)ebx + 4u;
            loc_1c = (uint32_t)loc_1c - 1u;
            goto L_1030800a;
        }
        eax = t12;
    E_103080b6:;
    }
E_103080b8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_quantize_ord_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_quantize_ord_dither(((a0) == 0x10307ff7u ? 1u : (a0) == 0x1030800au ? 2u : (a0) == 0x10308026u ? 3u : (a0) == 0x10308037u ? 4u : (a0) == 0x1030805fu ? 5u : (a0) == 0x10308062u ? 6u : (a0) == 0x10308088u ? 7u : (a0) == 0x1030808bu ? 8u : (a0) == 0x1030809au ? 9u : (a0) == 0x103080a0u ? 10u : (a0) == 0x103080b6u ? 11u : (a0) == 0x103080b8u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10001520_v178 **)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_10307fd0_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
