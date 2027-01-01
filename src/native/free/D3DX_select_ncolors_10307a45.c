/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307a45 */
#define XI_TYPED
#include "D3DX_select_ncolors_10307a45.h"

uint32_t D3DX_select_ncolors(uint32_t pnx_entry, struct o_10307a45_1 *arg1, uint32_t *arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    struct o_102ed1f4_t3 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a5d;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a65;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a68;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a6e;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a72;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a7b;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a8e;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a8f;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307a9a;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307aa5;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ab2;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ab4;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ab7;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ac3;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ac5;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ac8;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ad1;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307ad8;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307af1;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307b02;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10307b08;
        default:
            break;
    }
    t1 = arg1->f_54;
    edx = t1;
    ebx = arg1->f_64;
    edi = 1u;
    loc_14 = t1;
L_10307a5d:;
E_10307a5d:;
    if (((int32_t)ebx) <= 1)
    {
        eax = ((uint32_t)edi) + 1u;
        edi = ((uint32_t)edi) + 1u;
    }
    else
    {
        eax = ((uint32_t)edi) + 1u;
        edi = ((uint32_t)edi) + 1u;
    E_10307a65:;
        ecx = ebx - 1u;
    L_10307a68:;
    E_10307a68:;
        if (ecx != 1u)
        {
            eax = eax * ((uint32_t)edi);
            ecx = (uint32_t)ecx - 1u;
            goto L_10307a68;
        }
        eax = eax * ((uint32_t)edi);
    }
E_10307a6e:;
    if (((int32_t)eax) <= ((int32_t)edx))
    {
        goto L_10307a5d;
    }
E_10307a72:;
    if (((int32_t)(((uint32_t)edi) - 1u)) >= 2)
    {
        loc_c = ((uint32_t)edi) - 1u;
        edi = ((uint32_t)edi) - 1u;
    }
    else
    {
        loc_c = ((uint32_t)edi) - 1u;
        edi = ((uint32_t)edi) - 1u;
    E_10307a7b:;
        arg1->f_0->f_14 = 0x37u;
        t2 = arg1->f_0;
        t2->f_18 = eax;
        *out_edx = edx;
        XI_CALL_AT(-32, (uintptr_t)arg1->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    E_10307a8e:;
    }
E_10307a8f:;
    if (((int32_t)ebx) <= 0)
    {
        loc_10 = 1u;
        loc_8 = l_8;
    }
    else
    {
    E_10307a9a:;
        t4 = (uint32_t)edi;
        edi = (uintptr_t)arg2;
        eax = t4;
        ecx = ebx;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        edx = ebx;
        loc_10 = 1u;
    L_10307aa5:;
    E_10307aa5:;
        if (edx != 1u)
        {
            edx = edx - 1u;
            loc_10 = loc_10 * loc_c;
            goto L_10307aa5;
        }
        edx = edx - 1u;
        loc_10 = loc_10 * loc_c;
    E_10307ab2:;
        loc_8 = l_8;
    }
L_10307ab7:;
E_10307ab7:;
    if (((int32_t)ebx) <= 0)
    {
        goto L_10307b08;
    }
    loc_8 = loc_8 & 0xffffffu;
E_10307ac3:;
    loc_c = 0u;
L_10307ac8:;
E_10307ac8:;
    t5 = arg1->f_28;
    if (t5 != 2u)
    {
        eax = loc_c;
    }
    else
    {
        eax = loc_c;
    E_10307ad1:;
        eax = g_10349550[(int32_t)eax];
    }
E_10307ad8:;
    t6 = xi_divs(loc_10, arg2[(int32_t)eax]);
    t7 = xi_mods(loc_10, arg2[(int32_t)eax]);
    if (((int32_t)(t6 * (arg2[(int32_t)eax] + 1u))) > ((int32_t)loc_14))
    {
        edx = t7;
        goto L_10307b02;
    }
    ecx = (uintptr_t)(&arg2[(int32_t)eax]);
    edx = t7;
    edi = arg2[(int32_t)eax] + 1u;
    eax = t6 * (arg2[(int32_t)eax] + 1u);
E_10307af1:;
    ((struct o_100013c0_t3 *)ecx)->f_0 = (uint32_t)edi;
    if (((int32_t)(loc_c + 1u)) < ((int32_t)ebx))
    {
        loc_c = loc_c + 1u;
        loc_10 = eax;
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
        goto L_10307ac5;
    }
    loc_c = loc_c + 1u;
    loc_10 = eax;
    loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
L_10307b02:;
E_10307b02:;
    if ((loc_8 >> 0x18u) != 0u)
    {
        goto L_10307ab4;
    }
L_10307b08:;
E_10307b08:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return loc_10;
L_10307ab4:;
E_10307ab4:;
    goto L_10307ab7;
L_10307ac5:;
E_10307ac5:;
    goto L_10307ac8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_select_ncolors(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) D3DX_select_ncolors(((a0) == 0x10307a5du ? 1u : (a0) == 0x10307a65u ? 2u : (a0) == 0x10307a68u ? 3u : (a0) == 0x10307a6eu ? 4u : (a0) == 0x10307a72u ? 5u : (a0) == 0x10307a7bu ? 6u : (a0) == 0x10307a8eu ? 7u : (a0) == 0x10307a8fu ? 8u : (a0) == 0x10307a9au ? 9u : (a0) == 0x10307aa5u ? 10u : (a0) == 0x10307ab2u ? 11u : (a0) == 0x10307ab4u ? 12u : (a0) == 0x10307ab7u ? 13u : (a0) == 0x10307ac3u ? 14u : (a0) == 0x10307ac5u ? 15u : (a0) == 0x10307ac8u ? 16u : (a0) == 0x10307ad1u ? 17u : (a0) == 0x10307ad8u ? 18u : (a0) == 0x10307af1u ? 19u : (a0) == 0x10307b02u ? 20u : (a0) == 0x10307b08u ? 21u : 0u), (struct o_10307a45_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
