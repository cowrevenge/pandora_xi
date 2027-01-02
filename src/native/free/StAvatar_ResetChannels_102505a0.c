/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102505a0 */
#define XI_TYPED
#include "StAvatar_ResetChannels_102505a0.h"
#include "StAvatar_UpdateFlag2_10251340.h"

uintptr_t StAvatar_ResetChannels(uint32_t pnx_entry, void *self, struct o_102505a0_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102505af;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505ba;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505be;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505cb;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505d8;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505e5;
        case 7:
            eax = machine_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505ed;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102505f1;
        case 9:
            eax = machine_eax;
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025060c;
        case 10:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10250610;
        case 11:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025061d;
        case 12:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10250624;
        case 13:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025062d;
        case 14:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025063a;
        case 15:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1025064b;
        case 16:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10250658;
        case 17:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10250665;
        case 18:
            in_eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_1025066f;
        default:
            break;
    }
    if (((int32_t)arg1->f_4) <= 1)
    {
        goto L_1025066f;
    }
E_102505af:;
    if ((arg1->f_0_1 & 0x20u) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0_1;
        esi = arg_0x8;
        goto L_102505ed;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0_1;
    esi = arg_0x8;
E_102505ba:;
    if (((int32_t)esi) > 0)
    {
    E_102505be:;
        t1 = ((int32_t)arg1->f_1c) >= 2;
        eax = t1;
        esi = t1;
    }
E_102505cb:;
    *out_ecx = (uintptr_t)(&arg1->p_198);
    *out_edx = in_edx;
    {
        l_8.f_0 = in_esi;
        pnx_callee_eax = eax;
        t2 = (XI_AT(-20) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_198), esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102505d8:;
    {
        l_10.f_0 = (uintptr_t)(&arg1->p_198);
        pnx_callee_eax = eax;
        (XI_AT(-28) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_208), esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
E_102505e5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102505ed:;
E_102505ed:;
    if (((int32_t)esi) <= 0)
    {
    E_1025060c:;
        arg_0x8 = esi;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_102505f1:;
        t5 = ((int32_t)arg1->f_1c) < 2;
        t6 = ((int32_t)arg1->f_1c) >= 2;
        t7 = arg1->f_1c;
        arg_0x8 = t6;
        eax = t7;
        ecx = t6;
        edx = t5;
        esi = t5;
    }
E_10250610:;
    ebx = (uintptr_t)(&arg1->a_f0[0]);
    ebp = 4u;
L_1025061d:;
E_1025061d:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_ebp;
        pnx_callee_eax = eax;
        t8 = (XI_AT(-28) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), ebx, esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10250624:;
    if (ebp != 1u)
    {
        ebx = (uint32_t)ebx + 0x1cu;
        ebp = (uint32_t)ebp - 1u;
        goto L_1025061d;
    }
E_1025062d:;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&arg1->p_160);
    {
        l_10.f_0 = in_ebp;
        pnx_callee_eax = eax;
        (XI_AT(-28) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_160), esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
E_1025063a:;
    t13 = arg_0x8;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)(&arg1->p_160);
        pnx_callee_eax = (uintptr_t)(&arg1->p_198);
        t14 = (XI_AT(-36) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_198), t13, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    ebx = t13;
E_1025064b:;
    *out_ecx = (uintptr_t)(&arg1->p_1d0);
    *out_edx = edx;
    {
        l_20.f_0 = (uintptr_t)(&arg1->p_198);
        pnx_callee_eax = eax;
        t16 = (XI_AT(-44) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_1d0), esi, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_10250658:;
    {
        l_28.f_0 = (uintptr_t)(&arg1->p_1d0);
        pnx_callee_eax = eax;
        (XI_AT(-52) StAvatar_UpdateFlag2(0u, (*out_esi), (struct o_102505a0_v166 *)(*out_esi), (uintptr_t)(&arg1->p_208), ebx, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    }
E_10250665:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1025066f:;
E_1025066f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}

#undef l_10
#undef l_18
#undef l_20
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ResetChannels(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) StAvatar_ResetChannels(((a0) == 0x102505afu ? 1u : (a0) == 0x102505bau ? 2u : (a0) == 0x102505beu ? 3u : (a0) == 0x102505cbu ? 4u : (a0) == 0x102505d8u ? 5u : (a0) == 0x102505e5u ? 6u : (a0) == 0x102505edu ? 7u : (a0) == 0x102505f1u ? 8u : (a0) == 0x1025060cu ? 9u : (a0) == 0x10250610u ? 10u : (a0) == 0x1025061du ? 11u : (a0) == 0x10250624u ? 12u : (a0) == 0x1025062du ? 13u : (a0) == 0x1025063au ? 14u : (a0) == 0x1025064bu ? 15u : (a0) == 0x10250658u ? 16u : (a0) == 0x10250665u ? 17u : (a0) == 0x1025066fu ? 18u : 0u), (void *)(uintptr_t)(a1), (struct o_102505a0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
