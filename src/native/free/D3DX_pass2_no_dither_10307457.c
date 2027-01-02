/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307457 */
#define XI_TYPED
#include "D3DX_pass2_no_dither_10307457.h"
#include "D3DX_fill_inverse_cmap_10307387.h"

uintptr_t D3DX_pass2_no_dither(uint32_t pnx_entry, struct o_10307457_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint8_t ***)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_menu_conf1 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_18;
    uint8_t **l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct x_menu_conf1 **l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint8_t **t1;
    uintptr_t t2;
    struct x_menu_conf1 *t3;
    struct o_10005a40_v6162 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint8_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            *out_ebp = l_4.f_0;
            goto E_1030747d;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10307491;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074a0;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074a3;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074ce;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074db;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074ec;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074f2;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_103074fb;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            goto E_103074fe;
        default:
            break;
    }
    t1 = arg1->f_1a4->f_18;
    t2 = arg1->f_5c;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = (uintptr_t)arg1;
        edx = arg_0x10;
    }
    else
    {
        ecx = t2;
        edx = arg_0x10;
        loc_14 = (uintptr_t)t1;
        loc_18 = t2;
    E_1030747d:;
        loc_8 = arg3;
        loc_10 = edx;
    L_10307491:;
    E_10307491:;
        t3 = *((struct x_menu_conf1 **)loc_8);
        t4 = *(struct o_10005a40_v6162 **)((intptr_t)(int32_t)arg2 + (uintptr_t)((struct x_menu_conf1 **)loc_8) - arg3);
        arg_0x10 = (uintptr_t)t3;
        if (ecx == 0)
        {
            edx = (uintptr_t)t3;
        }
        else
        {
            esi = (uintptr_t)t4;
        E_103074a0:;
            loc_c = ecx;
        L_103074a3:;
        E_103074a3:;
            t5 = ((struct o_102a6970_v1572 *)esi)->f_1 >> 2u;
            if ((*(uint16_t *)&((uint8_t **)loc_14)[(int32_t)(((struct o_102a6970_v1572 *)esi)->f_0 >> 3u)][(int32_t)(((uint32_t)t5 * 0x40u) + ((((struct o_102a6970_v1572 *)esi)->f_2 >> 3u) * 2u))]) != 0u)
            {
                eax = t5;
                edx = ((struct o_102a6970_v1572 *)esi)->f_2 >> 3u;
                edi = (uintptr_t)(&((uint8_t **)loc_14)[(int32_t)(((struct o_102a6970_v1572 *)esi)->f_0 >> 3u)][(int32_t)(((uint32_t)t5 * 0x40u) + ((((struct o_102a6970_v1572 *)esi)->f_2 >> 3u) * 2u))]);
                esi = (uintptr_t)((((struct o_102a6970_v1572 *)esi) + (1)));
            }
            else
            {
                eax = t5;
                ecx = ((struct o_102a6970_v1572 *)esi)->f_0 >> 3u;
                edx = ((struct o_102a6970_v1572 *)esi)->f_2 >> 3u;
                edi = (uintptr_t)(&((uint8_t **)loc_14)[(int32_t)(((struct o_102a6970_v1572 *)esi)->f_0 >> 3u)][(int32_t)(((uint32_t)t5 * 0x40u) + ((((struct o_102a6970_v1572 *)esi)->f_2 >> 3u) * 2u))]);
                esi = (uintptr_t)((((struct o_102a6970_v1572 *)esi) + (1)));
            E_103074ce:;
                *out_edx = edx;
                {
                    l_28.f_0 = in_edi;
                    l_24.f_0 = in_esi;
                    t6 = (XI_AT(-56) D3DX_fill_inverse_cmap(0u, eax, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (struct o_10004f10_18 *)eax, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, ecx, edx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
        E_103074db:;
            t8 = *((uint8_t *)edi);
            t9 = ((uint8_t *)arg_0x10);
            arg_0x10 = (uintptr_t)(t9 + (1));
            *t9 = (uint8_t)((uint8_t)(t8 - 1u));
            if (loc_c != 1u)
            {
                loc_c = (uint32_t)loc_c - 1u;
                goto L_103074a3;
            }
        E_103074ec:;
            ecx = loc_18;
        }
    E_103074f2:;
        if (loc_10 != 1u)
        {
            loc_8 = (uint32_t)loc_8 + 4u;
            loc_10 = (uint32_t)loc_10 - 1u;
            goto L_10307491;
        }
    E_103074fb:;
        eax = arg2 - (uint32_t)arg3;
    }
E_103074fe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_pass2_no_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_pass2_no_dither(((a0) == 0x1030747du ? 1u : (a0) == 0x10307491u ? 2u : (a0) == 0x103074a0u ? 3u : (a0) == 0x103074a3u ? 4u : (a0) == 0x103074ceu ? 5u : (a0) == 0x103074dbu ? 6u : (a0) == 0x103074ecu ? 7u : (a0) == 0x103074f2u ? 8u : (a0) == 0x103074fbu ? 9u : (a0) == 0x103074feu ? 10u : 0u), (struct o_10307457_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
