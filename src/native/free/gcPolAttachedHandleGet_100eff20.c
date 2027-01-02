/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eff20 */
#define XI_TYPED
#include "gcPolAttachedHandleGet_100eff20.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

uint32_t gcPolAttachedHandleGet(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_8 ((uint8_t *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    uint8_t l_8[8];
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_100eff3a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff4c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff59;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff61;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff6a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff70;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff75;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff7b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff80;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_100eff95;
        default:
            break;
    }
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_136ac = 0u;
    eax = t1;
    edx = in_edx;
    edi = 0u;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_100eff3a:;
E_100eff3a:;
    l_34.f_0 = (uintptr_t)(&l_28);
    l_38.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t2 = sqPlayOnlineGetHandleNameInfo((void *)(*out_ecx), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = (uint32_t)t3;
        goto L_100eff75;
    }
    edx = (uint32_t)t3;
E_100eff4c:;
    if (!(l_28 & 1u))
    {
        eax = l_28 & 1u;
        goto L_100eff75;
    }
    eax = l_28 & 1u;
    ecx = 0u;
L_100eff59:;
E_100eff59:;
    if (!(l_8[(int32_t)((uint32_t)ecx)] & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8[(int32_t)((uint32_t)ecx)];
        goto L_100eff6a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_8[(int32_t)((uint32_t)ecx)];
E_100eff61:;
    if ((((uint32_t)eax >> 1u) & 0x3fu) == arg1)
    {
        eax = ((uint32_t)eax >> 1u) & 0x3fu;
        goto L_100eff70;
    }
    eax = ((uint32_t)eax >> 1u) & 0x3fu;
L_100eff6a:;
E_100eff6a:;
    if (((uint32_t)ecx + 1u) < 8u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100eff59;
    }
    ecx = (uint32_t)ecx + 1u;
L_100eff70:;
E_100eff70:;
    if (ecx != 8u)
    {
        goto L_100eff7b;
    }
L_100eff75:;
E_100eff75:;
    if (((int32_t)(edi + 1u)) < 64)
    {
        edi = edi + 1u;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        goto L_100eff3a;
    }
    edi = edi + 1u;
L_100eff7b:;
E_100eff7b:;
    if (edi != 0x40u)
    {
        goto L_100eff95;
    }
E_100eff80:;
    t4 = g_104df770;
    t5 = l_2c.f_0;
    t6 = l_30.f_0;
    ((struct o_100e19a0_v0 *)t4)->f_136ac = 0xffffffffu;
    *out_esi = t5;
    *out_edi = t6;
    *out_edx = t4;
    return 0xffffffffu;
L_100eff95:;
E_100eff95:;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_edx = edx;
    return edi;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolAttachedHandleGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) gcPolAttachedHandleGet(((a0) == 0x100eff3au ? 1u : (a0) == 0x100eff4cu ? 2u : (a0) == 0x100eff59u ? 3u : (a0) == 0x100eff61u ? 4u : (a0) == 0x100eff6au ? 5u : (a0) == 0x100eff70u ? 6u : (a0) == 0x100eff75u ? 7u : (a0) == 0x100eff7bu ? 8u : (a0) == 0x100eff80u ? 9u : (a0) == 0x100eff95u ? 10u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
