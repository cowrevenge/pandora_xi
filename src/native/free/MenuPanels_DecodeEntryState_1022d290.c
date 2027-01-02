/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d290 */
#define XI_TYPED
#include "MenuPanels_DecodeEntryState_1022d290.h"

uintptr_t MenuPanels_DecodeEntryState(uint32_t pnx_entry, uintptr_t self, uint8_t *arg4, struct o_10004ed0_0 *arg6, uint8_t *arg7, uint8_t *arg8, uintptr_t arg1, uint8_t *arg2, uint8_t *arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x14, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            edx = in_edx;
            goto E_1022d2ae;
        case 2:
            ecx = in_ecx;
            edx = in_edx;
            goto E_1022d2b5;
        case 3:
            ecx = in_ecx;
            edx = in_edx;
            goto E_1022d2bc;
        case 4:
            ecx = in_ecx;
            edx = in_edx;
            goto E_1022d2c2;
        case 5:
            ecx = in_ecx;
            edx = in_edx;
            goto E_1022d2c9;
        case 6:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d2e7;
        case 7:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d2ee;
        case 8:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d2f5;
        case 9:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d2fc;
        case 10:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d301;
        case 11:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d30c;
        case 12:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d315;
        case 13:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d31c;
        case 14:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d323;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022d32b;
        default:
            break;
    }
    t1 = *((uint16_t *)arg_0x14);
    if (((uint16_t)t1) != 0u)
    {
    E_1022d2ae:;
        if (((struct o_1022d290_6 *)arg1)->f_4 == 0)
        {
        E_1022d2b5:;
            ((struct o_1022d290_6 *)arg1)->f_4 = 1u;
        }
    }
E_1022d2bc:;
    t2 = ((struct o_1022d290_6 *)arg1)->f_4;
    if (t2 == 2u)
    {
    E_1022d2c2:;
        ((struct o_1022d290_6 *)arg1)->f_4 = 0u;
    }
E_1022d2c9:;
    if ((uint32_t)((struct o_1022d290_6 *)arg1)->f_4 > 3u)
    {
        ecx = ((((int32_t)((struct o_1022d290_6 *)arg1)->f_0) >= 16) - 1u) & (uint32_t)((struct o_1022d290_6 *)arg1)->f_0;
        ebx = ((struct o_1022d290_6 *)arg1)->f_c;
        esi = ((struct o_1022d290_6 *)arg1)->f_14;
        loc_4 = (uint8_t)self;
        goto L_1022d301;
    }
    ecx = ((((int32_t)((struct o_1022d290_6 *)arg1)->f_0) >= 16) - 1u) & (uint32_t)((struct o_1022d290_6 *)arg1)->f_0;
    edx = ((struct o_1022d290_6 *)arg1)->f_4;
    ebx = ((struct o_1022d290_6 *)arg1)->f_c;
    esi = ((struct o_1022d290_6 *)arg1)->f_14;
E_1022d2e7:;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_1022d2ee;
        case 1:
            ;
        case 3:
            goto L_1022d2f5;
        case 2:
            goto L_1022d2fc;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_1022d2ee:;
E_1022d2ee:;
    loc_4 = ((uint8_t)self) | 0x100u;
L_1022d301:;
E_1022d301:;
    t4 = ((struct o_1022d290_6 *)arg1)->f_8;
    arg_0x14 = ((uint32_t)arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t4))) << 0);
    if (((uint8_t)t4) == 0u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
    E_1022d30c:;
        arg_0x14 = ((uint32_t)arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint32_t)ebx & 0xf0u) | (uint32_t)edx)))) << 0);
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint32_t)ebx & 0xf0u) | (uint32_t)edx));
    }
E_1022d315:;
    if (((struct o_1022d290_6 *)arg1)->f_27 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022d290_6 *)arg1)->f_27;
    E_1022d323:;
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)(loc_4 >> 0x10u));
        edx = ((uint32_t)edx & 0xffffff00u) | (loc_4 >> 0x18u);
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022d290_6 *)arg1)->f_27;
    E_1022d31c:;
        eax = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1022d290_6 *)arg1)->f_18_1;
        edx = ((uint32_t)edx & 0xffffff00u) | 1u;
    }
E_1022d32b:;
    *arg2 = (uint8_t)((uint8_t)(loc_4 >> 8u));
    *arg3 = (uint8_t)((uint8_t)arg_0x14);
    *arg4 = (uint8_t)((uint8_t)ecx);
    arg6->f_0 = esi;
    *arg7 = (uint8_t)((uint8_t)edx);
    *arg8 = (uint8_t)((uint8_t)eax);
    return reg_eax;
L_1022d2f5:;
E_1022d2f5:;
    loc_4 = ((uint8_t)self) | 0x200u;
    goto L_1022d301;
L_1022d2fc:;
E_1022d2fc:;
    loc_4 = ((uint8_t)self) | 0x300u;
    goto L_1022d301;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DecodeEntryState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)MenuPanels_DecodeEntryState(((a0) == 0x1022d2aeu ? 1u : (a0) == 0x1022d2b5u ? 2u : (a0) == 0x1022d2bcu ? 3u : (a0) == 0x1022d2c2u ? 4u : (a0) == 0x1022d2c9u ? 5u : (a0) == 0x1022d2e7u ? 6u : (a0) == 0x1022d2eeu ? 7u : (a0) == 0x1022d2f5u ? 8u : (a0) == 0x1022d2fcu ? 9u : (a0) == 0x1022d301u ? 10u : (a0) == 0x1022d30cu ? 11u : (a0) == 0x1022d315u ? 12u : (a0) == 0x1022d31cu ? 13u : (a0) == 0x1022d323u ? 14u : (a0) == 0x1022d32bu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uint8_t *)(uintptr_t)(a4), (uint8_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uint8_t *)(uintptr_t)(a7), (uint8_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
