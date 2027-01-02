/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010bda0 */
#define XI_TYPED
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "FaqWndMainW__InputCB_shared_step_10109540.h"
#include "fn_1010c7c0_1010c7c0.h"

uintptr_t FDtBrowser_do__InputCB_shared_step(uint32_t pnx_entry, struct o_1004e8d0_v14020 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_810 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2064)))
#define l_80c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2060)))
#define l_808 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2056)))
#define l_804 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2052)))
#define l_800 (*(struct o_1002d9a0_2 *)(uintptr_t)(xi_my + (-2048)))
#else
    struct o_10005a40_v6732 l_810;
    struct o_10005a40_v6146 l_80c;
    struct o_10005a40_v6732 l_808;
    struct o_10005a40_v6732 l_804;
    struct o_1002d9a0_2 l_800;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_804;
    uintptr_t loc_808;
    uintptr_t loc_80c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdb6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdbb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdbd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdc5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdcd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_808.f_0;
            in_ebx = l_804.f_0;
            *out_ebx = l_804.f_0;
            *out_esi = l_808.f_0;
            goto E_1010bdd6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010bde6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010bdeb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010bdf7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010bdfe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be02;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be07;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_80c = l_80c.f_0;
            goto E_1010be33;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_80c = l_80c.f_0;
            goto E_1010be38;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_80c = l_80c.f_0;
            goto E_1010be43;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_80c = l_80c.f_0;
            goto E_1010be53;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_80c = l_80c.f_0;
            goto E_1010be5c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be65;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be6c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be73;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be79;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be7d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be81;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be87;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be8b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be8f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            goto E_1010be96;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            zf = in_zf;
            loc_808 = l_808.f_0;
            loc_804 = l_804.f_0;
            goto E_1010bea3;
        default:
            break;
    }
E_1010bda0:;
    l_804.f_0 = in_ebx;
    l_808.f_0 = in_esi;
    if (((struct o_1010bda0_2 *)arg2)->f_4 == 0)
    {
        eax = (uintptr_t)((struct o_1010bda0_2 *)arg2)->f_4;
    E_1010bdbb:;
        ecx = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010bda0_2 *)arg2)->f_4;
    E_1010bdb6:;
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_1010bdbd:;
    if (eax == 0)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdc5:;
    if (ecx == 0)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdcd:;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdd6:;
    *out_eax = eax;
    t1 = FaqWndMainW__InputCB_shared_step((struct o_10109540_0 *)arg2, in_df);
    if (((uint16_t)t1) <= 0x7feu)
    {
        ebx = t1;
    }
    else
    {
    E_1010bde6:;
        ebx = 0x7feu;
    }
E_1010bdeb:;
    t2 = (uintptr_t)((struct o_1010bda0_2 *)arg2)->f_4;
    l_800.f_0 = (uint16_t)((uint16_t)ebx);
    if (t2 == 0)
    {
        goto L_1010be02;
    }
    eax = t2;
E_1010bdf7:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_1010be02;
    }
    ecx = ((struct o_1000d400_0 *)eax)->f_4;
E_1010bdfe:;
    esi = ecx;
L_1010be07:;
E_1010be07:;
    l_80c.f_0 = in_edi;
    edi = (uintptr_t)(((uint8_t *)&l_800.p_2));
    ecx = ((uint16_t)ebx) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((uint8_t *)&l_800.p_2)[(uint16_t)ebx] = (uint8_t)0u;
    if (((int32_t)((uint32_t)ebx & 1u)) >= 0)
    {
        eax = (uint16_t)ebx;
        edx = (uint16_t)ebx;
        zf = !((uint32_t)ebx & 1u);
    }
    else
    {
        eax = (uint16_t)ebx;
        ecx = (uint32_t)ebx & 1u;
        edx = (uint16_t)ebx;
    E_1010be33:;
        zf = ((((uint32_t)ecx - 1u) | 0xfffffffeu) + 1u) == 0u;
    }
E_1010be38:;
    if (zf)
    {
    E_1010be53:;
        l_80c.f_0 = (uint32_t)((uint32_t)eax + 2u);
        l_810.f_0 = (uintptr_t)(&l_800);
        loc_80c = (uint32_t)eax + 2u;
        eax = (uintptr_t)(&l_800);
    }
    else
    {
    E_1010be43:;
        ((uint8_t *)&l_800.p_2)[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
        l_80c.f_0 = (uint32_t)((uint32_t)eax + 3u);
        l_810.f_0 = (uintptr_t)(&l_800);
        edx = (uintptr_t)(&l_800);
        loc_80c = (uint32_t)eax + 3u;
        eax = (uint32_t)eax + 3u;
    }
E_1010be5c:;
    *out_eax = eax;
    t3 = (uintptr_t)(XI_AT(-2068) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg1, (struct o_10001520_v178 *)(&l_800), loc_80c, in_df, in_ebp, ebx, edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    if (t3 == 0)
    {
        loc_804 = l_804.f_0;
        loc_808 = l_808.f_0;
        goto L_1010bea3;
    }
    eax = t3;
E_1010be65:;
    if (arg1->f_8 != 0)
    {
        ecx = arg1->f_8;
    E_1010be6c:;
        if (((struct o_1000d400_0 *)ecx)->f_4 == 0u)
        {
            edx = ((struct o_1000d400_0 *)ecx)->f_4;
            goto L_1010be79;
        }
        edx = ((struct o_1000d400_0 *)ecx)->f_4;
    E_1010be73:;
        if (((struct o_1005e360_v2 *)ecx)->f_a >= ((uint16_t)ebx))
        {
            goto L_1010be7d;
        }
    L_1010be79:;
    E_1010be79:;
        ((struct o_1005e360_v2 *)ecx)->f_a = (uint16_t)((uint16_t)ebx);
    L_1010be7d:;
    E_1010be7d:;
        if (edx == 0)
        {
            goto L_1010be87;
        }
    E_1010be81:;
        if (((struct o_10004760_2 *)ecx)->f_8 <= ((uint16_t)ebx))
        {
            goto L_1010be8b;
        }
    L_1010be87:;
    E_1010be87:;
        ((struct o_10004760_2 *)ecx)->f_8 = (uint16_t)((uint16_t)ebx);
    L_1010be8b:;
    E_1010be8b:;
        ((struct o_10005a40_v6916 *)ecx)->f_4 = (uint32_t)((uint32_t)edx + 1u);
    }
E_1010be8f:;
    if (arg1->f_8 == 0)
    {
        loc_804 = l_804.f_0;
        loc_808 = l_808.f_0;
        goto L_1010bea3;
    }
    ecx = arg1->f_8;
E_1010be96:;
    *out_ebx = l_804.f_0;
    *out_esi = l_808.f_0;
    *out_edi = in_edi;
    return (uint32_t)eax - (uint32_t)ecx;
L_1010be02:;
E_1010be02:;
    esi = (uintptr_t)(&g_103d3c84);
    goto L_1010be07;
L_1010bea3:;
E_1010bea3:;
    *out_ebx = loc_804;
    *out_esi = loc_808;
    *out_edi = in_edi;
    return 0u;
    return eax;
}

#undef l_800
#undef l_804
#undef l_808
#undef l_80c
#undef l_810

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do__InputCB_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) FDtBrowser_do__InputCB_shared_step(((a0) == 0x1010bdb6u ? 1u : (a0) == 0x1010bdbbu ? 2u : (a0) == 0x1010bdbdu ? 3u : (a0) == 0x1010bdc5u ? 4u : (a0) == 0x1010bdcdu ? 5u : (a0) == 0x1010bdd6u ? 6u : (a0) == 0x1010bde6u ? 7u : (a0) == 0x1010bdebu ? 8u : (a0) == 0x1010bdf7u ? 9u : (a0) == 0x1010bdfeu ? 10u : (a0) == 0x1010be02u ? 11u : (a0) == 0x1010be07u ? 12u : (a0) == 0x1010be33u ? 13u : (a0) == 0x1010be38u ? 14u : (a0) == 0x1010be43u ? 15u : (a0) == 0x1010be53u ? 16u : (a0) == 0x1010be5cu ? 17u : (a0) == 0x1010be65u ? 18u : (a0) == 0x1010be6cu ? 19u : (a0) == 0x1010be73u ? 20u : (a0) == 0x1010be79u ? 21u : (a0) == 0x1010be7du ? 22u : (a0) == 0x1010be81u ? 23u : (a0) == 0x1010be87u ? 24u : (a0) == 0x1010be8bu ? 25u : (a0) == 0x1010be8fu ? 26u : (a0) == 0x1010be96u ? 27u : (a0) == 0x1010bea3u ? 28u : 0u), (struct o_1004e8d0_v14020 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
