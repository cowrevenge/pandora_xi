/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081ba0 */
#define XI_TYPED
#include "CXiActor_Init_10081ba0.h"
#include "Actor_CountAll_10082bf0.h"
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "fn_10026e90_10026e90.h"

void CXiActor_Init(uint32_t pnx_entry, struct o_10081ba0_1 *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, struct o_10081ba0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    double d21;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081bf0;
        case 2:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081bf7;
        case 3:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081c01;
        case 4:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081c03;
        case 5:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081c0a;
        case 6:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081c14;
        case 7:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081cd3;
        case 8:
            eax = (uintptr_t)((struct o_10081ba0_10 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10081cdb;
        default:
            break;
    }
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t1)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_103581b4));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = fn_10026e90((struct o_10026e90_0 *)t2, (struct o_10026e90_1 *)(&g_103581b4), out_edx);
    *out_edx = self->f_0;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t6)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_103581c4));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    fn_10026e90((struct o_10026e90_0 *)t7, (struct o_10026e90_1 *)(&g_103581c4), out_edx);
    t10 = (*out_edx);
    XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)self->f_0)->a_0[5].f_10_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 != 0u)
    {
        ecx = g_104568fc;
    E_10081c03:;
        eax = (uintptr_t)(&g_103d3c84);
    L_10081c0a:;
    E_10081c0a:;
        t12 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_103d3c84) + 184) = (uint8_t)((uint8_t)t12);
        if (((uint8_t)t12) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
            goto L_10081c0a;
        }
    }
    else
    {
        ecx = g_104568fc;
    E_10081bf0:;
        eax = (uintptr_t)(&g_1035821c);
    L_10081bf7:;
    E_10081bf7:;
        t11 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - (uintptr_t)(&g_1035821c) + 184) = (uint8_t)((uint8_t)t11);
        if (((uint8_t)t11) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t11;
            goto L_10081bf7;
        }
    E_10081c01:;
    }
E_10081c14:;
    t13 = (uint32_t)self->f_88 & 0xfffff800u;
    t14 = self->f_0;
    self->f_88 = t13;
    self->f_78 = 0x80808080u;
    self->f_7c = 0x80808080u;
    self->f_b2_2 = (uint16_t)0u;
    self->f_80 = 0u;
    self->f_b4 = 0u;
    self->f_a0 = 0u;
    self->f_a8 = 0u;
    self->f_84 = 0u;
    self->f_70 = 0u;
    self->f_c0_1 = (uint8_t)0u;
    self->f_6c = 0u;
    self->f_68 = 0u;
    *out_edx = t14;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t14)->a_0[3].f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0x40a00000u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)g_103581a0) * ((double)g_1032cfdc)));
    *out_eax = self->f_0;
    t18 = self->f_0;
    t19 = XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t18)->a_0[3].f_3c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(d17));
    t20 = (*out_ecx);
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)g_103581a0) * ((double)g_1032cfd8)));
    *out_edx = self->f_0;
    t22 = self->f_0;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t22)->a_0[3].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(d21));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_eax = self->f_0;
    *out_edx = t24;
    t25 = self->f_0;
    t26 = XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t25)->a_0[5].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t27 = (*out_edx);
    {
        pnx_callee_esi = (uint32_t)(*out_esi);
        CXiActor_LinkIntoDrawList((struct o_10081ae0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        t28 = 0u;
    }
    *out_edx = self->f_0;
    t29 = self->f_0;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10081ba0_v29 *)t29)->a_0[7].f_8_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 != 0u)
    {
        eax = g_104568fc;
        ecx = t30;
        edx = t31;
    }
    else
    {
        eax = g_104568fc;
        ecx = t30;
        edx = t31;
    E_10081cd3:;
        *out_eax = eax;
        *out_ecx = ecx;
        t32 = Actor_CountAll(edx, out_edx);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        self->f_74 = t32;
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_10081cdb:;
    *out_eax = eax;
    t35 = Actor_CountAll(edx, out_edx);
    t36 = (*out_edx);
    self->f_74 = t35;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t36;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) CXiActor_Init(((a0) == 0x10081bf0u ? 1u : (a0) == 0x10081bf7u ? 2u : (a0) == 0x10081c01u ? 3u : (a0) == 0x10081c03u ? 4u : (a0) == 0x10081c0au ? 5u : (a0) == 0x10081c14u ? 6u : (a0) == 0x10081cd3u ? 7u : (a0) == 0x10081cdbu ? 8u : 0u), (struct o_10081ba0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10081ba0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
