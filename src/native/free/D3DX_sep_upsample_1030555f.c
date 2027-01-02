/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030555f */
#define XI_TYPED
#include "D3DX_sep_upsample_1030555f.h"

uintptr_t D3DX_sep_upsample(uint32_t pnx_entry, uint32_t arg5, struct o_10005a40_v6146 *arg6, uint32_t *arg2, uint32_t *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_1030555f_9 *machine_ebx, uintptr_t machine_edi, struct o_1030555f_11 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x1c, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1030557a;
        case 2:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1030558d;
        case 3:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10305590;
        case 4:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055c3;
        case 5:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055c7;
        case 6:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055d7;
        case 7:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055d9;
        case 8:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055e6;
        case 9:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_103055e9;
        case 10:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            goto E_1030561e;
        case 11:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            goto E_10305623;
        default:
            break;
    }
    if (((int32_t)((struct o_1030555f_13 *)arg_0x4)->f_19c->f_5c) < ((int32_t)((struct o_1030555f_13 *)arg_0x4)->f_110))
    {
        ebx = (uintptr_t)((struct o_1030555f_13 *)arg_0x4);
        esi = (uintptr_t)((struct o_1030555f_13 *)arg_0x4)->f_19c;
    }
    else
    {
        ebx = (uintptr_t)((struct o_1030555f_13 *)arg_0x4);
        esi = (uintptr_t)((struct o_1030555f_13 *)arg_0x4)->f_19c;
    E_1030557a:;
        arg_0x4 = 0u;
        t1 = ((struct o_1030555f_v61 *)ebx)->f_c4;
        if (((int32_t)((struct o_1030555f_v61 *)ebx)->f_20) > 0)
        {
            loc_8 = t1;
        E_1030558d:;
            edi = (uint32_t)esi + 0xcu;
        L_10305590:;
        E_10305590:;
            t2 = ((((struct o_1030555f_v65 *)edi)[22].f_0 * (*arg3)) * 4u) + arg2[(int32_t)((uint32_t)arg_0x4)];
            XI_CALL_AT(-20, (uintptr_t)((struct o_1030555f_v65 *)edi)[10].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg2[(int32_t)((uint32_t)arg_0x4)], (uintptr_t)0u, 4u, (uintptr_t)((struct o_10057fb0_v31065 *)ebx), (uintptr_t)loc_8, (uintptr_t)t2, (uintptr_t)((struct o_1030555f_v65 *)edi));
            arg_0x4 = (uint32_t)arg_0x4 + 1u;
            if (((int32_t)arg_0x4) < ((int32_t)((struct o_10057fb0_v31065 *)ebx)->f_20))
            {
                edi = (uintptr_t)((((struct o_1030555f_v65 *)edi) + (1)));
                loc_8 = loc_8 + 0x54u;
                goto L_10305590;
            }
        }
    E_103055c3:;
        ((struct o_10057fb0_v25993 *)esi)->f_5c = 0u;
    }
E_103055c7:;
    if ((((struct o_1030555f_v82 *)ebx)->f_110 - ((struct o_1030555f_v83 *)esi)->f_5c) <= (uint32_t)((struct o_1030555f_v83 *)esi)->f_60)
    {
        edi = ((struct o_1030555f_v82 *)ebx)->f_110 - ((struct o_1030555f_v83 *)esi)->f_5c;
    }
    else
    {
        eax = ((struct o_1030555f_v83 *)esi)->f_60;
    E_103055d7:;
        edi = eax;
    }
E_103055d9:;
    t3 = arg6->f_0;
    arg_0x1c = (uint32_t)arg_0x1c - (uint32_t)t3;
    if ((uint32_t)edi <= (uint32_t)arg_0x1c)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
    E_103055e6:;
        edi = arg_0x1c;
    }
E_103055e9:;
    t4 = arg5 + ((uint32_t)eax * 4u);
    t5 = ((struct o_1030555f_v96 *)esi)->f_5c;
    *out_edx = arg5;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1030555f_v98 *)ebx)->f_1a0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1030555f_v98 *)ebx)->f_1a0, (uintptr_t)0u, 5u, (uintptr_t)((struct o_1030555f_v98 *)ebx), (uintptr_t)(&((struct o_1030555f_v96 *)esi)->p_c), (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)edi);
    t6 = (uint32_t)(*out_edx);
    arg6->f_0 = (uint32_t)((uint32_t)edi + (uint32_t)arg6->f_0);
    ((struct o_1030555f_v96 *)esi)->f_60 = (uint32_t)((uint32_t)((struct o_1030555f_v96 *)esi)->f_60 - (uint32_t)edi);
    ((struct o_1030555f_v96 *)esi)->f_5c = (uint32_t)((uint32_t)edi + ((struct o_1030555f_v96 *)esi)->f_5c);
    if (((int32_t)((struct o_1030555f_v96 *)esi)->f_5c) < ((int32_t)((struct o_1030555f_v98 *)ebx)->f_110))
    {
        eax = (uintptr_t)arg6;
        edx = t6;
    }
    else
    {
        edx = t6;
    E_1030561e:;
        *arg3 = (uint32_t)((*arg3) + 1u);
        eax = (uintptr_t)arg3;
    }
E_10305623:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_sep_upsample(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DX_sep_upsample(((a0) == 0x1030557au ? 1u : (a0) == 0x1030558du ? 2u : (a0) == 0x10305590u ? 3u : (a0) == 0x103055c3u ? 4u : (a0) == 0x103055c7u ? 5u : (a0) == 0x103055d7u ? 6u : (a0) == 0x103055d9u ? 7u : (a0) == 0x103055e6u ? 8u : (a0) == 0x103055e9u ? 9u : (a0) == 0x1030561eu ? 10u : (a0) == 0x10305623u ? 11u : 0u), (a1), (struct o_10005a40_v6146 *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1030555f_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1030555f_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
