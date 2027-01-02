/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e6a0 */
#define XI_TYPED
#include "CBaseRenderer_WaitForReceiveToComplete_1025e6a0.h"

void CBaseRenderer_WaitForReceiveToComplete(uint32_t pnx_entry, struct o_1025e6a0_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, struct o_1025e6a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct x_CEnv *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct x_CEnv l_1c;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1025e6a0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            *out_esi = l_20.f_0;
            goto E_1025e6b0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1025e6be;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1025e6cd;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1025e6d1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025e6db;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1025e6dd;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1025e6e5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1025e6ed;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025e6f9;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_1025e700;
        default:
            break;
    }
    l_20.f_0 = in_esi;
    if (self->f_b4 == 0)
    {
        eax = self->f_b4;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_20 = in_esi;
    }
    else
    {
    E_1025e6b0:;
        l_24.f_0 = in_ebx;
        l_28.f_0 = in_edi;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebx = g_103290f8;
        edi = (uint32_t)g_103293e8;
        loc_20 = in_esi;
        loc_24 = in_ebx;
        loc_28 = in_edi;
    L_1025e6be:;
    E_1025e6be:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        l_34.f_0 = 0u;
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)(&l_1c);
        *out_eax = (uintptr_t)(&l_1c);
        *out_edx = edx;
        t1 = XI_CALL_AT(-40, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t2 = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1025e6cd:;
        l_2c.f_0 = 1u;
        *out_edx = edx;
        XI_CALL_AT(-40, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t4 = (uintptr_t)((struct o_1025e6a0_1 *)(*out_ecx));
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    E_1025e6d1:;
        if (self->f_b4 != 0)
        {
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            goto L_1025e6be;
        }
        eax = self->f_b4;
    E_1025e6db:;
        ebx = l_24.f_0;
        edi = l_28.f_0;
        loc_20 = l_20.f_0;
    }
E_1025e6dd:;
    l_24.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = XI_CALL_AT(-32, (uintptr_t)g_1032932c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)8u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_1025e6e5:;
    if ((((uint32_t)eax >> 0x10u) & 8u) == 0u)
    {
        esi = l_20.f_0;
    }
    else
    {
        eax = (uint32_t)eax >> 0x10u;
        esi = l_20.f_0;
    E_1025e6ed:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = XI_CALL_AT(-28, (uintptr_t)g_10329218, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_1025e6f9:;
        l_2c.f_0 = eax;
        XI_CALL_AT(-28, (uintptr_t)g_10329328, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    }
E_1025e700:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_WaitForReceiveToComplete(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) CBaseRenderer_WaitForReceiveToComplete(((a0) == 0x1025e6b0u ? 1u : (a0) == 0x1025e6beu ? 2u : (a0) == 0x1025e6cdu ? 3u : (a0) == 0x1025e6d1u ? 4u : (a0) == 0x1025e6dbu ? 5u : (a0) == 0x1025e6ddu ? 6u : (a0) == 0x1025e6e5u ? 7u : (a0) == 0x1025e6edu ? 8u : (a0) == 0x1025e6f9u ? 9u : (a0) == 0x1025e700u ? 10u : 0u), (struct o_1025e6a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1025e6a0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
