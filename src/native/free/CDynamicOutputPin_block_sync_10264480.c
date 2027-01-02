/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264480 */
#define XI_TYPED
#include "CDynamicOutputPin_block_sync_10264480.h"
#include "AmGetLastErrorToHResult_10266ad0.h"
#include "CDynamicOutputPin_BlockOutputPin_102645a0.h"

uintptr_t CDynamicOutputPin_block_sync(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    uint32_t l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1003ba20_v296 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102644ab;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102644bd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_102644c3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = l_1c - 0xa4u;
            goto E_102644ce;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            goto E_102644d4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = l_1c - 0xa4u;
            goto E_102644ec;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            goto E_102644f2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1026450a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264520;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264528;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1026452f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = (uint32_t)machine_edi - 0xa4u;
            goto E_10264534;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = (uint32_t)machine_edi - 0xa4u;
            goto E_10264539;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10264542;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264557;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264567;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264574;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10264578;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = (uint32_t)machine_edi - 0xa4u;
            goto E_1026457f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10264586;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327c78;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c = (uint32_t)(self + 0xa4u);
    l_10.f_0 = self + 0xa4u;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
E_102644ab:;
    l_4.f_0 = 0u;
    if (((struct o_10264480_1 *)self)->f_c4 == 0u)
    {
        goto L_1026450a;
    }
    eax = ((struct o_10264480_1 *)self)->f_c4;
E_102644bd:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = XI_CALL_AT(-24, (uintptr_t)g_10329218, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_102644c3:;
    l_1c = (uint32_t)(self + 0xa4u);
    if (((struct o_10264480_1 *)self)->f_c8 != eax)
    {
        ecx = ((struct o_10264480_1 *)self)->f_c8;
        goto L_102644ec;
    }
    ecx = ((struct o_10264480_1 *)self)->f_c8;
E_102644ce:;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
E_102644d4:;
    t6 = l_c.f_0;
    t7 = l_14.f_0;
    t8 = l_18.f_0;
    in_fs_base->f_0 = t6;
    *out_ebx = in_ebx;
    *out_esi = t7;
    *out_edi = t8;
    return 0x80040293u;
L_102644ec:;
E_102644ec:;
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
E_102644f2:;
    t9 = l_c.f_0;
    t10 = l_14.f_0;
    t11 = l_18.f_0;
    in_fs_base->f_0 = t9;
    *out_ebx = in_ebx;
    *out_esi = t10;
    *out_edi = t11;
    return 0x80040294u;
L_1026450a:;
E_1026450a:;
    l_1c = in_ebx;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 2u;
    l_2c = (uint32_t)(self + 0xc0u);
    *out_eax = self + 0xc0u;
    *out_edx = (uint32_t)edx;
    t12 = g_103291a4;
    t13 = XI_CALL_AT(-28, (uintptr_t)t12, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(self + 0xc0u), (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
    ebx = t12;
E_10264520:;
    l_30.f_0 = eax;
    l_34.f_0 = arg1;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t15 = XI_CALL_AT(-44, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)eax);
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10264528:;
    l_38.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t18 = XI_CALL_AT(-28, (uintptr_t)g_10329220, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)eax, (uintptr_t)arg1, (uintptr_t)l_30.f_0, (uintptr_t)l_2c, (uintptr_t)l_28.f_0, (uintptr_t)l_24.f_0, (uintptr_t)l_20.f_0);
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_1026452f:;
    if (eax != 0)
    {
        ebx = l_1c;
        goto L_10264557;
    }
    ebx = l_1c;
E_10264534:;
    *out_eax = eax;
    t21 = AmGetLastErrorToHResult();
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10264539:;
    l_1c = (uint32_t)(self + 0xa4u);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
    esi = eax;
E_10264542:;
    t24 = l_c.f_0;
    t25 = l_14.f_0;
    t26 = l_18.f_0;
    in_fs_base->f_0 = t24;
    *out_ebx = ebx;
    *out_esi = t25;
    *out_edi = t26;
    return esi;
L_10264557:;
E_10264557:;
    ((struct o_10264480_1 *)self)->f_c4 = 1u;
    *out_eax = eax;
    t27 = XI_CALL_AT(-24, (uintptr_t)g_10329218, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t27;
E_10264567:;
    t28 = ((struct o_10264480_1 *)self)->f_0;
    ((struct o_10264480_1 *)self)->f_c8 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)t28;
    t29 = XI_CALL_AT(-24, (uintptr_t)t28->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10264574:;
    if (((uint8_t)eax) == 0u)
    {
    E_10264578:;
        *out_eax = eax;
        t32 = ((XI_AT(-28) CDynamicOutputPin_BlockOutputPin((struct o_102645a0_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_1026457f:;
    l_1c = (uint32_t)(self + 0xa4u);
    XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xa4u));
E_10264586:;
    t35 = l_c.f_0;
    t36 = l_14.f_0;
    t37 = l_18.f_0;
    in_fs_base->f_0 = t35;
    *out_ebx = ebx;
    *out_esi = t36;
    *out_edi = t37;
    return 0u;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_block_sync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) CDynamicOutputPin_block_sync(((a0) == 0x102644abu ? 1u : (a0) == 0x102644bdu ? 2u : (a0) == 0x102644c3u ? 3u : (a0) == 0x102644ceu ? 4u : (a0) == 0x102644d4u ? 5u : (a0) == 0x102644ecu ? 6u : (a0) == 0x102644f2u ? 7u : (a0) == 0x1026450au ? 8u : (a0) == 0x10264520u ? 9u : (a0) == 0x10264528u ? 10u : (a0) == 0x1026452fu ? 11u : (a0) == 0x10264534u ? 12u : (a0) == 0x10264539u ? 13u : (a0) == 0x10264542u ? 14u : (a0) == 0x10264557u ? 15u : (a0) == 0x10264567u ? 16u : (a0) == 0x10264574u ? 17u : (a0) == 0x10264578u ? 18u : (a0) == 0x1026457fu ? 19u : (a0) == 0x10264586u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
