/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265bc0 */
#define XI_TYPED
#include "CAMMsgEvent_WaitMsg_10265bc0.h"

uint32_t CAMMsgEvent_WaitMsg(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, void *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct x_CEnv *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct x_CEnv l_1c;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10265bdc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            goto E_10265be2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10265be6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10265bec;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265bf6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265bfb;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c0e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c13;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c19;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c21;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c25;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10265c2b;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_20.f_0 = 0u;
    if (arg1 == 0xffffffffu)
    {
        eax = (uint32_t)in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        loc_20 = 0u;
    }
    else
    {
    E_10265bdc:;
        *out_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-48, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10265be2:;
        l_20.f_0 = eax;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_20 = eax;
    }
E_10265be6:;
    ebp = g_10329330;
    esi = arg1;
L_10265bec:;
E_10265bec:;
    l_34.f_0 = 0x40u;
    l_38.f_0 = esi;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uintptr_t)self;
    l_44.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(-48, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)1u, (uintptr_t)self, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0x40u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10265bf6:;
    if (eax != 1u)
    {
        goto L_10265c2b;
    }
E_10265bfb:;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0u;
    l_44.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = XI_CALL_AT(-48, (uintptr_t)g_103293e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10265c0e:;
    if (esi == 0xffffffffu)
    {
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_20 = l_20.f_0;
    }
    else
    {
    E_10265c13:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = XI_CALL_AT(-48, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10265c19:;
        if (((uint32_t)eax - (uint32_t)l_20.f_0) < arg1)
        {
            eax = (uint32_t)eax - (uint32_t)l_20.f_0;
        E_10265c25:;
            esi = arg1 - (uint32_t)eax;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
            eax = (uint32_t)eax - (uint32_t)l_20.f_0;
        E_10265c21:;
            esi = 0u;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
        }
    }
    goto L_10265bec;
L_10265c2b:;
E_10265c2b:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return eax == 0;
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
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMMsgEvent_WaitMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) CAMMsgEvent_WaitMsg(((a0) == 0x10265bdcu ? 1u : (a0) == 0x10265be2u ? 2u : (a0) == 0x10265be6u ? 3u : (a0) == 0x10265becu ? 4u : (a0) == 0x10265bf6u ? 5u : (a0) == 0x10265bfbu ? 6u : (a0) == 0x10265c0eu ? 7u : (a0) == 0x10265c13u ? 8u : (a0) == 0x10265c19u ? 9u : (a0) == 0x10265c21u ? 10u : (a0) == 0x10265c25u ? 11u : (a0) == 0x10265c2bu ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (void *)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
