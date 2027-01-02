/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100efdf0 */
#define XI_TYPED
#include "gcPolChrIndexGet_100efdf0.h"
#include "sqPlayOnlineGetCharacterInfo_1030ffe1.h"

uintptr_t gcPolChrIndexGet(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint8_t *)(uintptr_t)(xi_my + (-104)))
#define l_66 (*(uint16_t *)(uintptr_t)(xi_my + (-102)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    uint8_t l_68;
    uint16_t l_66;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_100013c0_t3 l_5c;
#endif
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_6c;
    uint32_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_100efe13;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe25;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe2c;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe34;
        case 5:
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe3e;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe46;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe6f;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe75;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe7a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100efe91;
        default:
            break;
    }
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_136ac = 0u;
    eax = t1;
    edx = in_edx;
    edi = 0u;
    loc_6c = in_ebx;
    loc_70 = in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
L_100efe13:;
E_100efe13:;
    l_7c.f_0 = (uintptr_t)(&l_68);
    l_80.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t2 = sqPlayOnlineGetCharacterInfo(((void *)(*out_ecx)), (*out_edx));
    t3 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        edx = t3;
        goto L_100efe6f;
    }
    eax = t2;
    edx = t3;
E_100efe25:;
    if (!(l_68 & 1u))
    {
        goto L_100efe6f;
    }
E_100efe2c:;
    if (l_66 != 1u)
    {
        goto L_100efe6f;
    }
E_100efe34:;
    if (l_60.f_0 != arg1)
    {
        eax = 0u;
        edx = l_60.f_0;
        goto L_100efe6f;
    }
    edx = l_60.f_0;
E_100efe3e:;
    if (l_5c.f_0 != 0u)
    {
        eax = 0u;
        goto L_100efe6f;
    }
E_100efe46:;
    if (l_64.f_0 == ((((((uint32_t)((uint16_t)arg2)) << 8u) | (arg3 & 0xffff0000u)) << 8u) | ((uint16_t)arg3)))
    {
        eax = l_64.f_0;
        goto L_100efe75;
    }
    eax = l_64.f_0;
    edx = (((((uint32_t)((uint16_t)arg2)) << 8u) | (arg3 & 0xffff0000u)) << 8u) | ((uint16_t)arg3);
L_100efe6f:;
E_100efe6f:;
    if (((int32_t)((uint32_t)edi + 1u)) < 64)
    {
        edi = (uint32_t)edi + 1u;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
        goto L_100efe13;
    }
    edi = (uint32_t)edi + 1u;
L_100efe75:;
E_100efe75:;
    if (edi != 0x40u)
    {
        goto L_100efe91;
    }
E_100efe7a:;
    t4 = l_70.f_0;
    t5 = l_74.f_0;
    t6 = l_78.f_0;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0xffffffffu;
    *out_ebx = l_6c.f_0;
    *out_esi = t5;
    *out_edi = t6;
    *out_ebp = t4;
    return 0xffffffffu;
L_100efe91:;
E_100efe91:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    return edi;
}

#undef l_5c
#undef l_60
#undef l_64
#undef l_66
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolChrIndexGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) gcPolChrIndexGet(((a0) == 0x100efe13u ? 1u : (a0) == 0x100efe25u ? 2u : (a0) == 0x100efe2cu ? 3u : (a0) == 0x100efe34u ? 4u : (a0) == 0x100efe3eu ? 5u : (a0) == 0x100efe46u ? 6u : (a0) == 0x100efe6fu ? 7u : (a0) == 0x100efe75u ? 8u : (a0) == 0x100efe7au ? 9u : (a0) == 0x100efe91u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
