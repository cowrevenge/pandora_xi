/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102630d0 */
#define XI_TYPED
#include "CBaseOutputPin_DecideAllocator_102630d0.h"

uintptr_t CBaseOutputPin_DecideAllocator(uint32_t pnx_entry, struct o_102630d0_1 *self, struct o_100496f0_v2975 **arg1, struct o_100030c0_v5 ***arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_102630d0_1 *machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100496f0_v2975 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100496f0_v2975 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_102630d0_v91 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_102630d0_v91 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    struct o_100496f0_v2975 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_100030c0_v5 *t30;
    uintptr_t t31;
    struct o_100496f0_v2975 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_102630d0_v91 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1026310d;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10263115;
        case 3:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263121;
        case 4:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263134;
        case 5:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10263144;
        case 6:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263150;
        case 7:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263156;
        case 8:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263162;
        case 9:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            goto E_10263170;
        case 10:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10263185;
        case 11:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10263197;
        case 12:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102631a3;
        case 13:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102631a9;
        case 14:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_102631b5;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = 0u;
    l_20.f_0 = in_edi;
    *arg2 = 0;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)arg1;
    ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0u;
    *out_edx = (uintptr_t)(&l_10);
    t1 = *arg1;
    XI_CALL_AT(-32, (uintptr_t)t1->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_10));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
    E_1026310d:;
        ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 1u;
    }
E_10263115:;
    l_24.f_0 = (uintptr_t)arg2;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = edx;
    t4 = *arg1;
    t5 = XI_CALL_AT(-32, (uintptr_t)t4->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
    t6 = (*out_edx);
    if (((int32_t)t5) < 0)
    {
        edx = t6;
        goto L_10263150;
    }
E_10263121:;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(*arg2);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)self->f_0;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-32, (uintptr_t)t7->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(*arg2), (uintptr_t)(&l_10));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        edx = t10;
        goto L_10263150;
    }
    ecx = t9;
E_10263134:;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(*arg2);
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg2);
    *out_edx = (uintptr_t)(*arg1);
    t11 = (uintptr_t)(*arg2);
    t12 = *arg1;
    t13 = XI_CALL_AT(-32, (uintptr_t)t12->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t11, (uintptr_t)0u);
    t14 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        edx = t14;
        goto L_10263150;
    }
    edx = t14;
E_10263144:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return 0u;
L_10263150:;
E_10263150:;
    if ((*arg2) == 0)
    {
        eax = (uintptr_t)(*arg2);
    }
    else
    {
        eax = (uintptr_t)(*arg2);
    E_10263156:;
        l_24.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t15 = XI_CALL_AT(-32, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        *arg2 = 0;
        eax = t15;
    }
E_10263162:;
    l_24.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t16 = self->f_0;
    t17 = XI_CALL_AT(-32, (uintptr_t)t16->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)t17) < 0)
    {
        ecx = t18;
        edx = t19;
        edi = t17;
        goto L_102631a3;
    }
E_10263170:;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(*arg2);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uintptr_t)(*arg2);
    t20 = self->f_0;
    t21 = (uintptr_t)(*arg2);
    t22 = XI_CALL_AT(-32, (uintptr_t)t20->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t21, (uintptr_t)(&l_10));
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    if (((int32_t)t22) < 0)
    {
        ecx = t23;
        edx = t24;
        edi = t22;
        goto L_102631a3;
    }
    edx = t24;
E_10263185:;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(*arg2);
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = edx;
    t25 = *arg1;
    t26 = (uintptr_t)(*arg2);
    t27 = XI_CALL_AT(-32, (uintptr_t)t25->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t26, (uintptr_t)0u);
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    if (((int32_t)t27) < 0)
    {
        ecx = t28;
        edx = t29;
        edi = t27;
        goto L_102631a3;
    }
    edx = t29;
E_10263197:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return 0u;
L_102631a3:;
E_102631a3:;
    if ((*arg2) != 0)
    {
        eax = (uintptr_t)(*arg2);
    E_102631a9:;
        l_24.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t30 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-32, (uintptr_t)t30->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t31 = (*out_edx);
        *arg2 = 0;
        edx = t31;
    }
E_102631b5:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return edi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_DecideAllocator(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) CBaseOutputPin_DecideAllocator(((a0) == 0x1026310du ? 1u : (a0) == 0x10263115u ? 2u : (a0) == 0x10263121u ? 3u : (a0) == 0x10263134u ? 4u : (a0) == 0x10263144u ? 5u : (a0) == 0x10263150u ? 6u : (a0) == 0x10263156u ? 7u : (a0) == 0x10263162u ? 8u : (a0) == 0x10263170u ? 9u : (a0) == 0x10263185u ? 10u : (a0) == 0x10263197u ? 11u : (a0) == 0x102631a3u ? 12u : (a0) == 0x102631a9u ? 13u : (a0) == 0x102631b5u ? 14u : 0u), (struct o_102630d0_1 *)(uintptr_t)(a1), (struct o_100496f0_v2975 **)(uintptr_t)(a2), (struct o_100030c0_v5 ***)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_102630d0_1 *)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
