/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6670 */
#define XI_TYPED
#include "XiSkeletonActor_SettingLookAtHeight_100d6670.h"
#include "CXiActor_GetModelByteEE_10084400.h"

void XiSkeletonActor_SettingLookAtHeight(uint32_t pnx_entry, struct o_100d6670_1 *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100d6670_5 *machine_edi, struct o_100d6670_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10001520_v178 l_10;
    float l_c;
#endif
    double d17;
    double d21;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100d6670_v61 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_100d6670_v61 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_100d6670_v61 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100d6670_v61 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t3;
    struct o_100d6670_v61 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100d667e;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100d6682;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100d6692;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = (uintptr_t)machine_edi;
            goto E_100d66a0;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100d66b0;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66b7;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66bc;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66cb;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66dc;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66eb;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66f5;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d66f9;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            goto E_100d670a;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100d6719;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            goto E_100d672a;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = (uintptr_t)machine_edi;
            goto E_100d673a;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-20, (uintptr_t)t1->f_bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_100d667e:;
    if (((uint8_t)eax) == 0x80u)
    {
        goto L_100d66b0;
    }
E_100d6682:;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_10));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    edi = (uintptr_t)t4;
E_100d6692:;
    l_1c.f_0 = (uint32_t)((uint8_t)eax);
    *out_eax = (uint8_t)eax;
    t7 = XI_CALL_AT(-24, (uintptr_t)((struct o_100d6670_v75 *)edi)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((uint8_t)eax));
    eax = t7;
E_100d66a0:;
    t8 = *(uint32_t *)&l_c;
    t9 = l_18.f_0;
    *(uint32_t *)&(*((float *)&g_10456d90.a_4[5])) = (uint32_t)t8;
    *out_esi = l_14.f_0;
    *out_edi = t9;
    *out_edx = t8;
    {
        *out_eax = eax;
        return;
    }
L_100d66b0:;
E_100d66b0:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t10 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
E_100d66b7:;
    if ((uint32_t)eax > 8u)
    {
        goto L_100d673a;
    }
E_100d66bc:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 8:
            goto L_100d66cb;
        case 2:
            ;
        case 7:
            goto L_100d66eb;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_100d673a;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_100d66cb:;
E_100d66cb:;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = 7u;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)self->f_0;
    t22 = self->f_0;
    t23 = XI_CALL_AT(-20, (uintptr_t)t22->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)7u, (uintptr_t)(&l_10));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100d66dc:;
    t25 = *(uint32_t *)&l_c;
    t26 = l_14.f_0;
    *(uint32_t *)&(*((float *)&g_10456d90.a_4[5])) = (uint32_t)t25;
    *out_esi = t26;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100d66eb:;
E_100d66eb:;
    if (self->f_878 == 2u)
    {
        goto L_100d6719;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_878;
E_100d66f5:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100d6719;
    }
E_100d66f9:;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = 7u;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)self->f_0;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-20, (uintptr_t)t13->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)7u, (uintptr_t)(&l_10));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100d670a:;
    t16 = l_14.f_0;
    d17 = (double)l_c;
    *((float *)&g_10456d90.a_4[5]) = (float)((float)d17);
    *out_esi = t16;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_100d6719:;
E_100d6719:;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = 5u;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)self->f_0;
    t18 = self->f_0;
    t19 = XI_CALL_AT(-20, (uintptr_t)t18->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)(&l_10));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100d672a:;
    d21 = xi_fr(pnx_fcw, ((double)l_c) * ((double)g_10329a34));
    *((float *)&g_10456d90.a_4[5]) = (float)((float)d21);
L_100d673a:;
E_100d673a:;
    *out_esi = l_14.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_SettingLookAtHeight(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) XiSkeletonActor_SettingLookAtHeight(((a0) == 0x100d667eu ? 1u : (a0) == 0x100d6682u ? 2u : (a0) == 0x100d6692u ? 3u : (a0) == 0x100d66a0u ? 4u : (a0) == 0x100d66b0u ? 5u : (a0) == 0x100d66b7u ? 6u : (a0) == 0x100d66bcu ? 7u : (a0) == 0x100d66cbu ? 8u : (a0) == 0x100d66dcu ? 9u : (a0) == 0x100d66ebu ? 10u : (a0) == 0x100d66f5u ? 11u : (a0) == 0x100d66f9u ? 12u : (a0) == 0x100d670au ? 13u : (a0) == 0x100d6719u ? 14u : (a0) == 0x100d672au ? 15u : (a0) == 0x100d673au ? 16u : 0u), (struct o_100d6670_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_100d6670_5 *)(uintptr_t)(a5), (struct o_100d6670_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
