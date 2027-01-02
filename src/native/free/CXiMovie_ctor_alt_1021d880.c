/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiMovie_ctor_alt_1021d880.h"

void CXiMovie_ctor_alt(uint32_t pnx_entry, struct o_1021d880_1 *self, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1021d880_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1021d860_4 *t1;
    uintptr_t t10;
    struct o_1021d880_v93 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_1021d880_v93 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1021d880_v93 *t2;
    struct o_1021d880_v93 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1021d880_v93 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1021d880_v93 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uint32_t t4;
    struct o_1021d880_v93 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_1021d880_v93 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d893;
        case 2:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d899;
        case 3:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8a0;
        case 4:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8a4;
        case 5:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8ad;
        case 6:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8b4;
        case 7:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8b8;
        case 8:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8c1;
        case 9:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8c8;
        case 10:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8cc;
        case 11:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8d5;
        case 12:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8dc;
        case 13:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8e0;
        case 14:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8e9;
        case 15:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8f6;
        case 16:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d8fc;
        case 17:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d903;
        case 18:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d909;
        case 19:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d910;
        case 20:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d916;
        case 21:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d91d;
        case 22:
            eax = (uintptr_t)((struct o_1021d860_4 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1021d923;
        default:
            break;
    }
    t1 = self->f_14;
    self->f_0 = (struct o_1021d880_v93 *)c_1033bdd0;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_1021d893:;
        *out_edx = in_edx;
        t2 = ((struct o_1021d860_4 *)eax)->f_0;
        XI_CALL_AT(-8, (uintptr_t)t2->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
E_1021d899:;
    if (self->f_14 != 0)
    {
        eax = (uintptr_t)self->f_14;
    E_1021d8a0:;
        if (eax != 0)
        {
        E_1021d8a4:;
            self->f_14 = 0;
            *out_edx = (uintptr_t)((struct o_1021d860_4 *)eax)->f_0;
            t5 = ((struct o_1021d860_4 *)eax)->f_0;
            XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t5 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
        }
    }
E_1021d8ad:;
    if (self->f_1c != 0)
    {
        eax = (uintptr_t)self->f_1c;
    E_1021d8b4:;
        if (eax != 0)
        {
        E_1021d8b8:;
            self->f_1c = 0;
            *out_edx = edx;
            t8 = ((struct o_1021d860_4 *)eax)->f_0;
            XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t8 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
            t9 = (uint32_t)(*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
        }
    }
E_1021d8c1:;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
    E_1021d8c8:;
        if (eax != 0)
        {
        E_1021d8cc:;
            self->f_18 = 0;
            *out_edx = (uintptr_t)((struct o_1021d860_4 *)eax)->f_0;
            t11 = ((struct o_1021d860_4 *)eax)->f_0;
            XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t11 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
    }
E_1021d8d5:;
    if (self->f_10 == 0)
    {
        eax = (uintptr_t)self->f_10;
    }
    else
    {
        eax = (uintptr_t)self->f_10;
    E_1021d8dc:;
        if (eax != 0)
        {
        E_1021d8e0:;
            self->f_10 = 0;
            *out_eax = (uintptr_t)((struct o_1021d860_4 *)eax);
            *out_edx = edx;
            t14 = ((struct o_1021d860_4 *)eax)->f_0;
            t15 = XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t14 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
            t16 = (uint32_t)(*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    }
E_1021d8e9:;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_103294c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (self->f_1c == 0)
    {
        ecx = t18;
        edx = t19;
    }
    else
    {
        eax = (uintptr_t)self->f_1c;
        ecx = t18;
    E_1021d8f6:;
        *out_edx = (uintptr_t)((struct o_1021d860_4 *)eax)->f_0;
        t20 = ((struct o_1021d860_4 *)eax)->f_0;
        XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t20 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
E_1021d8fc:;
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
    E_1021d903:;
        *out_edx = edx;
        t23 = ((struct o_1021d860_4 *)eax)->f_0;
        XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t23 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
E_1021d909:;
    if (self->f_14 != 0)
    {
        eax = (uintptr_t)self->f_14;
    E_1021d910:;
        *out_edx = (uintptr_t)((struct o_1021d860_4 *)eax)->f_0;
        t26 = ((struct o_1021d860_4 *)eax)->f_0;
        XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)t26 + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)eax));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        ecx = t27;
        edx = t28;
    }
E_1021d916:;
    if (self->f_10 != 0)
    {
        esi = (uintptr_t)self->f_10;
    E_1021d91d:;
        XI_CALL_AT(-8, (uintptr_t)(*(struct o_10167650_v106 **)((unsigned char *)(((struct o_1021d860_4 *)esi)->f_0) + XI_BY(0x8, 0x10))), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021d860_4 *)esi));
    }
E_1021d923:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CXiMovie_ctor_alt(((a0) == 0x1021d893u ? 1u : (a0) == 0x1021d899u ? 2u : (a0) == 0x1021d8a0u ? 3u : (a0) == 0x1021d8a4u ? 4u : (a0) == 0x1021d8adu ? 5u : (a0) == 0x1021d8b4u ? 6u : (a0) == 0x1021d8b8u ? 7u : (a0) == 0x1021d8c1u ? 8u : (a0) == 0x1021d8c8u ? 9u : (a0) == 0x1021d8ccu ? 10u : (a0) == 0x1021d8d5u ? 11u : (a0) == 0x1021d8dcu ? 12u : (a0) == 0x1021d8e0u ? 13u : (a0) == 0x1021d8e9u ? 14u : (a0) == 0x1021d8f6u ? 15u : (a0) == 0x1021d8fcu ? 16u : (a0) == 0x1021d903u ? 17u : (a0) == 0x1021d909u ? 18u : (a0) == 0x1021d910u ? 19u : (a0) == 0x1021d916u ? 20u : (a0) == 0x1021d91du ? 21u : (a0) == 0x1021d923u ? 22u : 0u), (struct o_1021d880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1021d880_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
