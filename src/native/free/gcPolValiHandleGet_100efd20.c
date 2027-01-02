/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efd20 */
#define XI_TYPED
#include "gcPolValiHandleGet_100efd20.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"

uintptr_t gcPolValiHandleGet(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_8 ((uint8_t *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    uint8_t l_8[8];
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_100efd3b;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd4d;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd59;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd5b;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd61;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd67;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd6c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd72;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd77;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_100efd8c;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_136ac = 0u;
    eax = t1;
    edx = in_edx;
    esi = 0u;
    loc_2c = in_ebx;
    loc_30 = in_esi;
L_100efd3b:;
E_100efd3b:;
    l_34.f_0 = (uintptr_t)(&l_28);
    l_38.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    t2 = sqPlayOnlineGetHandleNameInfo(((void *)(*out_ecx)), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100efd6c;
    }
    edx = t3;
E_100efd4d:;
    if (!(l_28 & 1u))
    {
        eax = l_28 & 1u;
        goto L_100efd6c;
    }
E_100efd59:;
    eax = 0u;
L_100efd5b:;
E_100efd5b:;
    if (!(l_8[(int32_t)((uint32_t)eax)] & 1u))
    {
        goto L_100efd67;
    }
E_100efd61:;
    if (((int32_t)((uint32_t)eax + 1u)) < 8)
    {
        eax = (uint32_t)eax + 1u;
        goto L_100efd5b;
    }
    eax = (uint32_t)eax + 1u;
L_100efd67:;
E_100efd67:;
    if (eax != 8u)
    {
        goto L_100efd72;
    }
L_100efd6c:;
E_100efd6c:;
    if (((int32_t)((uint32_t)esi + 1u)) < 64)
    {
        esi = (uint32_t)esi + 1u;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        goto L_100efd3b;
    }
    esi = (uint32_t)esi + 1u;
L_100efd72:;
E_100efd72:;
    if (esi != 0x40u)
    {
        goto L_100efd8c;
    }
E_100efd77:;
    t4 = l_2c.f_0;
    t5 = l_30.f_0;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0xffffffffu;
    *out_ebx = t4;
    *out_esi = t5;
    return 0xffffffffu;
L_100efd8c:;
E_100efd8c:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    return esi;
}

#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolValiHandleGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) gcPolValiHandleGet(((a0) == 0x100efd3bu ? 1u : (a0) == 0x100efd4du ? 2u : (a0) == 0x100efd59u ? 3u : (a0) == 0x100efd5bu ? 4u : (a0) == 0x100efd61u ? 5u : (a0) == 0x100efd67u ? 6u : (a0) == 0x100efd6cu ? 7u : (a0) == 0x100efd72u ? 8u : (a0) == 0x100efd77u ? 9u : (a0) == 0x100efd8cu ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
