/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e68a0 */
#define XI_TYPED
#include "gcFriendRegistPossibleCheck_100e68a0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetMyPolId_10310417.h"

uint32_t gcFriendRegistPossibleCheck(uint32_t pnx_entry, void *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(void **)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_10005a40_v6732 l_b4;
    void *l_b0;
    struct o_10005a40_v6146 l_ac;
    uint32_t l_18;
    uint32_t l_14;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_100e68b8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebp = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebp = l_b8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_100e68c1;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebx = l_b4.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_100e68d1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_100e68e8;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e68fa;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e690a;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e690e;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e691d;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e692c;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6942;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e694a;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6953;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_100e6960;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6972;
        case 15:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6982;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6986;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e6995;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e69a4;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e69ba;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e69be;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e69c4;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_100e69d1;
        default:
            break;
    }
    l_b4.f_0 = in_ebx;
    l_b8.f_0 = in_ebp;
    l_bc.f_0 = in_esi;
    l_c0.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqPlayOnlineGetMyPolId(((void *)(*out_ecx)), (*out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != arg2)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        goto L_100e68d1;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_100e68b8:;
    if (edx != arg3)
    {
        goto L_100e68d1;
    }
E_100e68c1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffdu;
L_100e68d1:;
E_100e68d1:;
    if (((uint8_t)arg1) != 0u)
    {
        ebx = 0u;
        ebp = 0xffffffffu;
        loc_b4 = in_ebx;
        loc_b8 = in_ebp;
        loc_bc = in_esi;
        loc_c0 = in_edi;
        goto L_100e6960;
    }
    ebx = 0u;
    ebp = 0xffffffffu;
    loc_b4 = in_ebx;
    loc_b8 = in_ebp;
    loc_bc = in_esi;
    loc_c0 = in_edi;
L_100e68e8:;
E_100e68e8:;
    l_c4.f_0 = (uintptr_t)(&l_b0);
    l_c8.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_b0);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = sqPlayOnlineGetFriendInfo(((void *)(*out_ecx)), (*out_edx));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        ecx = (uintptr_t)t5;
        edx = t6;
        goto L_100e694a;
    }
    edx = t6;
E_100e68fa:;
    if (l_18 & 1u)
    {
        goto L_100e690e;
    }
E_100e690a:;
    ecx = 0u;
    ebp = 0u;
L_100e694a:;
E_100e694a:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 200)
    {
        ebx = (uint32_t)ebx + 1u;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_100e68e8;
    }
E_100e6953:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_bc.f_0;
    *out_edi = l_c0.f_0;
    *out_ebp = l_b8.f_0;
    return ebp;
L_100e690e:;
E_100e690e:;
    if ((uintptr_t)l_b0 != arg2)
    {
        ecx = (uintptr_t)l_b0;
        goto L_100e694a;
    }
    ecx = (uintptr_t)l_b0;
E_100e691d:;
    if (l_ac.f_0 != arg3)
    {
        edx = l_ac.f_0;
        goto L_100e694a;
    }
E_100e692c:;
    if (((l_14 >> 0xdu) & 0x3fu) != arg4)
    {
        ecx = (l_14 >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)arg4) >> 0x1fu);
        goto L_100e694a;
    }
    ecx = (l_14 >> 0xdu) & 0x3fu;
E_100e6942:;
    if (0u == ((uint32_t)(((int32_t)arg4) >> 0x1fu)))
    {
        goto L_100e69d1;
    }
    edx = (uint32_t)(((int32_t)arg4) >> 0x1fu);
    goto L_100e694a;
L_100e6960:;
E_100e6960:;
    l_c4.f_0 = (uintptr_t)(&l_b0);
    l_c8.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_b0);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = sqPlayOnlineGetBlackInfo(((void *)(*out_ecx)), (*out_edx));
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((int32_t)t7) < 0)
    {
        ecx = (uintptr_t)t8;
        edx = t9;
        goto L_100e69be;
    }
    edx = t9;
E_100e6972:;
    if (l_18 & 1u)
    {
        goto L_100e6986;
    }
E_100e6982:;
    ecx = 0u;
    ebp = 0u;
L_100e69be:;
E_100e69be:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 100)
    {
        ebx = (uint32_t)ebx + 1u;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_100e6960;
    }
E_100e69c4:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_bc.f_0;
    *out_edi = l_c0.f_0;
    *out_ebp = l_b8.f_0;
    return ebp;
L_100e6986:;
E_100e6986:;
    if ((uintptr_t)l_b0 != arg2)
    {
        ecx = (uintptr_t)l_b0;
        goto L_100e69be;
    }
    ecx = (uintptr_t)l_b0;
E_100e6995:;
    if (l_ac.f_0 != arg3)
    {
        edx = l_ac.f_0;
        goto L_100e69be;
    }
E_100e69a4:;
    if (((l_14 >> 0xdu) & 0x3fu) != arg4)
    {
        ecx = (l_14 >> 0xdu) & 0x3fu;
        edx = (uint32_t)(((int32_t)arg4) >> 0x1fu);
        goto L_100e69be;
    }
    ecx = (l_14 >> 0xdu) & 0x3fu;
E_100e69ba:;
    if (0u == ((uint32_t)(((int32_t)arg4) >> 0x1fu)))
    {
        goto L_100e69d1;
    }
    edx = (uint32_t)(((int32_t)arg4) >> 0x1fu);
    goto L_100e69be;
L_100e69d1:;
E_100e69d1:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_bc.f_0;
    *out_edi = l_c0.f_0;
    *out_ebp = l_b8.f_0;
    return 0xfffffffeu;
}

#undef l_14
#undef l_18
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRegistPossibleCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) gcFriendRegistPossibleCheck(((a0) == 0x100e68b8u ? 1u : (a0) == 0x100e68c1u ? 2u : (a0) == 0x100e68d1u ? 3u : (a0) == 0x100e68e8u ? 4u : (a0) == 0x100e68fau ? 5u : (a0) == 0x100e690au ? 6u : (a0) == 0x100e690eu ? 7u : (a0) == 0x100e691du ? 8u : (a0) == 0x100e692cu ? 9u : (a0) == 0x100e6942u ? 10u : (a0) == 0x100e694au ? 11u : (a0) == 0x100e6953u ? 12u : (a0) == 0x100e6960u ? 13u : (a0) == 0x100e6972u ? 14u : (a0) == 0x100e6982u ? 15u : (a0) == 0x100e6986u ? 16u : (a0) == 0x100e6995u ? 17u : (a0) == 0x100e69a4u ? 18u : (a0) == 0x100e69bau ? 19u : (a0) == 0x100e69beu ? 20u : (a0) == 0x100e69c4u ? 21u : (a0) == 0x100e69d1u ? 22u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
