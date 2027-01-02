/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_convertFirstWord_101acac0.h"
#include "FsTextInput_ExpandMarkedPhrase_101ac5e0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uintptr_t FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(uint32_t pnx_entry, struct o_101ac5e0_1 *self, uint32_t arg4, struct o_10004ed0_0 *arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(struct o_101ac5e0_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    uint32_t l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    uint8_t l_9;
    struct o_101ac5e0_1 *l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101acad9;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101acae6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101acaf7;
        case 4:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101acaff;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_8;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101acb0b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb0f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101acb2a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb2e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb35;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb3a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_101acb48;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101acb5c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101acb8c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_101acb99;
        case 16:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_101acba9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_101acbab;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_8 = self;
    l_9 = (uint8_t)1u;
    if (((int32_t)arg2) >= 2)
    {
        goto L_101acae6;
    }
E_101acad9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101acae6:;
E_101acae6:;
    l_4.f_0 = 0u;
    if (((struct o_101acac0_4 *)arg1)->f_0_1 != 0x20u)
    {
        eax = in_eax;
        ebx = 0u;
        ebp = 0u;
    }
    else
    {
    E_101acaf7:;
        eax = arg1;
        ebx = 0u;
        ebp = 0u;
    L_101acaff:;
    E_101acaff:;
        *(uint8_t *)(arg3 + (uintptr_t)((struct o_10004f10_v370 *)eax) - arg1) = (uint8_t)0x20u;
        if (((struct o_10004f10_v370 *)eax)[1].f_0 == 0x20u)
        {
            eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 1u;
            goto L_101acaff;
        }
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        ebx = (uint32_t)ebx + 1u;
        ebp = (uint32_t)ebp + 1u;
    }
E_101acb0b:;
    if (((int32_t)ebp) >= ((int32_t)arg2))
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101acb48;
    }
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = (uintptr_t)self;
    loc_4 = 0u;
L_101acb0f:;
E_101acb0f:;
    if (l_9 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_9;
        goto L_101acb2e;
    }
E_101acb17:;
    l_20.f_0 = 0u;
    l_24 = (uint32_t)(uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    *out_eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    t1 = FsTextInput_IsMarkerAt((uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))), 0u);
    if (((uint8_t)t1) != 0u)
    {
        goto L_101acb5c;
    }
    eax = t1;
E_101acb2a:;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_8 = (uintptr_t)l_8;
    loc_4 = l_4.f_0;
L_101acb2e:;
E_101acb2e:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))) != 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    E_101acb35:;
        l_9 = (uint8_t)0u;
    }
E_101acb3a:;
    *(uint8_t *)(arg3 + ebx) = (uint8_t)((uint8_t)eax);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)arg2))
    {
        ebx = (uint32_t)ebx + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_101acb0f;
    }
    ebx = (uint32_t)ebx + 1u;
L_101acb48:;
E_101acb48:;
    *(uint8_t *)(arg3 + ebx) = (uint8_t)0u;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return ebx;
L_101acb5c:;
E_101acb5c:;
    l_20.f_0 = 0u;
    l_24 = 0u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uint32_t)(arg4 - (uint32_t)ebx);
    l_30.f_0 = (uint32_t)((uint32_t)arg3 + (uint32_t)ebx);
    l_34.f_0 = (uint32_t)((uint32_t)arg2 - (uint32_t)ebp);
    l_38 = (uint32_t)(uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    *out_eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    {
        l_2c.f_0 = (uint32_t)(arg4 - (uint32_t)ebx);
        t2 = (XI_AT(-60) FsTextInput_ExpandMarkedPhrase(0u, (uintptr_t)l_8, (uintptr_t)(&l_4), 0u, 0u, (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5))), (uint32_t)arg2 - (uint32_t)ebp, (struct o_10109000_v5 *)(arg3 + ebx), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), reg_edx, (*out_esi), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        goto L_101acb99;
    }
    eax = t2;
E_101acb8c:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return 0xffffffffu;
L_101acb99:;
E_101acb99:;
    if (arg5 == 0)
    {
        ebx = (uint32_t)eax + (uint32_t)ebx;
        ebp = (uint32_t)ebp + (uint32_t)l_4.f_0;
    }
    else
    {
        ebx = (uint32_t)eax + (uint32_t)ebx;
        ebp = (uint32_t)ebp + (uint32_t)l_4.f_0;
    E_101acba9:;
        arg5->f_0 = ebx;
    }
E_101acbab:;
    esi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    edi = (uint32_t)arg3 + (uint32_t)ebx;
    ecx = ((uint32_t)arg2 - (uint32_t)ebp) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)arg2 - (uint32_t)ebp) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t3 = l_1c.f_0;
    *(uint8_t *)(arg2 + arg3 + ebx - ebp) = (uint8_t)0u;
    t4 = ((uint32_t)arg2 + (uint32_t)ebx) - (uint32_t)ebp;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = t3;
    *out_ebp = l_14.f_0;
    return t4;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_9

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a17) FsPhraseConstructor_FsPhraseConstructor_convertFirstWord(((a0) == 0x101acad9u ? 1u : (a0) == 0x101acae6u ? 2u : (a0) == 0x101acaf7u ? 3u : (a0) == 0x101acaffu ? 4u : (a0) == 0x101acb0bu ? 5u : (a0) == 0x101acb0fu ? 6u : (a0) == 0x101acb17u ? 7u : (a0) == 0x101acb2au ? 8u : (a0) == 0x101acb2eu ? 9u : (a0) == 0x101acb35u ? 10u : (a0) == 0x101acb3au ? 11u : (a0) == 0x101acb48u ? 12u : (a0) == 0x101acb5cu ? 13u : (a0) == 0x101acb8cu ? 14u : (a0) == 0x101acb99u ? 15u : (a0) == 0x101acba9u ? 16u : (a0) == 0x101acbabu ? 17u : 0u), (struct o_101ac5e0_1 *)(uintptr_t)(a1), (a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
