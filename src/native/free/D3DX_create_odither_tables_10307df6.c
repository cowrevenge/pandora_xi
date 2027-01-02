/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307df6 */
#define XI_TYPED
#include "D3DX_create_odither_tables_10307df6.h"

void D3DX_create_odither_tables(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10307df6_5 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10307df6_12 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10307df6_12 *l_18;
    struct o_10005a40_v6146 l_14;
    uintptr_t *l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_8;
    uintptr_t loc_c;
    struct o_10307df6_12 *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = (uintptr_t)l_18;
            *out_ebp = l_4.f_0;
            goto E_10307e13;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e1b;
        case 3:
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e25;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e28;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e2c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e35;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e37;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e3f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e66;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e68;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e8a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307e97;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307ea0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_10307eb7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (uintptr_t)((struct o_10307df6_12 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            goto E_10307eb9;
        default:
            break;
    }
    t1 = ((struct o_10307df6_2 *)in_edi)->f_1a4;
    if (((int32_t)((struct o_10307df6_2 *)in_edi)->f_64) > 0)
    {
        edx = (uintptr_t)t1;
        loc_18 = (uintptr_t)t1;
    E_10307e13:;
        ecx = (uint32_t)edx + 0x34u;
        loc_8 = 0u;
        loc_10 = (uint32_t)edx + 0x34u;
    L_10307e1b:;
    E_10307e1b:;
        if (((int32_t)loc_8) <= 0)
        {
            esi = ((uintptr_t *)ecx)[-5];
            goto L_10307e3f;
        }
        esi = ((uintptr_t *)ecx)[-5];
    E_10307e25:;
        eax = 0u;
        ebx = (uintptr_t)(&((struct o_10307df6_v98 *)edx)->p_20);
    L_10307e28:;
    E_10307e28:;
        if (esi == ((struct o_100013c0_t3 *)ebx)->f_0)
        {
            goto L_10307e37;
        }
    E_10307e2c:;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)loc_8))
        {
            eax = (uint32_t)eax + 1u;
            ebx = (uint32_t)ebx + 4u;
            goto L_10307e28;
        }
    E_10307e35:;
    L_10307e3f:;
    E_10307e3f:;
        *out_eax = (uintptr_t)((struct o_10307df6_v105 *)in_edi)->f_4;
        t2 = ((struct o_10307df6_v105 *)in_edi)->f_4;
        t3 = XI_CALL_AT(-44, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t4 = ((uint32_t)esi << 9u) - 0x200u;
        ecx = t3;
        ebx = t4;
        loc_14 = t3;
        loc_c = (uintptr_t)(&g_10349450);
    L_10307e66:;
    E_10307e66:;
        esi = 0u;
    L_10307e68:;
    E_10307e68:;
        t5 = xi_divs(0xfe01u - ((*(uint8_t *)(esi + loc_c)) * 0x1feu), (uint32_t)ebx);
        t6 = xi_mods(0xfe01u - ((*(uint8_t *)(esi + loc_c)) * 0x1feu), (uint32_t)ebx);
        *((uint32_t *)ecx) = t5;
        if (((int32_t)((uint32_t)esi + 1u)) < 16)
        {
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            esi = (uint32_t)esi + 1u;
            goto L_10307e68;
        }
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    E_10307e8a:;
        if (((int32_t)((uint32_t)loc_c + 0x10u)) < (uintptr_t)(g_10349550))
        {
            loc_c = (uint32_t)loc_c + 0x10u;
            goto L_10307e66;
        }
    E_10307e97:;
        eax = loc_14;
        ecx = (uintptr_t)((uintptr_t *)loc_10);
        edx = (uintptr_t)((struct o_10307df6_12 *)loc_18);
    L_10307ea0:;
    E_10307ea0:;
        *((uintptr_t *)ecx) = eax;
        if (((int32_t)(loc_8 + 1u)) < ((int32_t)((struct o_10307df6_v105 *)in_edi)->f_64))
        {
            loc_8 = loc_8 + 1u;
            loc_10 = (uintptr_t)(((uintptr_t *)ecx) + (1));
            ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
            goto L_10307e1b;
        }
    E_10307eb7:;
    }
E_10307eb9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_10307e37:;
E_10307e37:;
    if (((struct o_10307df6_v98 *)edx)->a_34[(int32_t)((uint32_t)eax)] != 0)
    {
        eax = ((struct o_10307df6_v98 *)edx)->a_34[(int32_t)((uint32_t)eax)];
        goto L_10307ea0;
    }
    goto L_10307e3f;
    return;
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
#define D3DX_create_odither_tables(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) D3DX_create_odither_tables(((a0) == 0x10307e13u ? 1u : (a0) == 0x10307e1bu ? 2u : (a0) == 0x10307e25u ? 3u : (a0) == 0x10307e28u ? 4u : (a0) == 0x10307e2cu ? 5u : (a0) == 0x10307e35u ? 6u : (a0) == 0x10307e37u ? 7u : (a0) == 0x10307e3fu ? 8u : (a0) == 0x10307e66u ? 9u : (a0) == 0x10307e68u ? 10u : (a0) == 0x10307e8au ? 11u : (a0) == 0x10307e97u ? 12u : (a0) == 0x10307ea0u ? 13u : (a0) == 0x10307eb7u ? 14u : (a0) == 0x10307eb9u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10307df6_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
