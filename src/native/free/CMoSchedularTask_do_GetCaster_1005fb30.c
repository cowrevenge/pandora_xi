/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005fb30 */
#define XI_TYPED
#include "CMoSchedularTask_do_GetCaster_1005fb30.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "fn_10026e90_10026e90.h"

uint32_t CMoSchedularTask_do_GetCaster(struct o_1005fb30_0 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d5;
    double d51;
    double d6;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_1005fb30_v96 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t29;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t50;
    struct o_10037730_v6 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1005fb30_v85 *t9;
    double x0;
    l_14.f_0 = in_esi;
    if (self->f_7c == 0)
    {
        goto L_1005fb61;
    }
    d1 = xi_fr(pnx_fcw, ((double)self->f_74) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_74 = (float)((float)d1);
    if (!(d1 < d3))
    {
        x0 = d1;
        goto L_1005fcdc;
    }
    x0 = d1;
L_1005fb61:;
    x0 = (double)g_1032961c;
L_1005fb67:;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_edi;
    l_4.f_0 = 0x3f800000u;
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_90) - ((double)self->f_80)) * x0) + ((double)self->f_80)));
    l_10.f_0 = (float)((float)d4);
    d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_94) - ((double)self->f_84)) * x0) + ((double)self->f_84)));
    l_c.f_0 = (float)((float)d5);
    d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_98) - ((double)self->f_88)) * x0) + ((double)self->f_88)));
    l_8.f_0 = (float)((float)d6);
    *out_edx = in_edx;
    t7 = (XI_AT(-32) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        edx = t8;
        edi = t7;
        if (self->f_7c == 0)
        {
            eax = self->f_7c;
            l_20.f_0 = (uintptr_t)(&l_10);
            l_24.f_0 = edi + 0x44u;
            *out_eax = eax;
            t29 = fn_10026e90((struct o_10026e90_0 *)(edi + 0x44u), (struct o_10026e90_1 *)(&l_10), out_edx);
            d30 = (double)((struct o_1005fb30_v7 *)edi)->f_44;
            if ((xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
            }
            else
            {
                eax = xi_fsw(d30, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                ebx = edi + 0x44u;
                d31 = xi_fr(pnx_fcw, ((double)(*((float *)ebx))) - ((double)g_10329d2c));
                *((float *)ebx) = (float)((float)d31);
            }
            if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                d32 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
                ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d32);
            }
            d33 = (double)((struct o_1005fb30_v7 *)edi)->f_48;
            if ((xi_fsw(d33, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d33, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d33, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                d34 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v7 *)edi)->f_48) - ((double)g_10329d2c));
                ((struct o_1005fb30_v7 *)edi)->f_48 = (float)((float)d34);
            }
            d35 = (double)((struct o_1005fb30_v7 *)edi)->f_48;
            if (!(d35 < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d35, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                d36 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v7 *)edi)->f_48) + ((double)g_10329d2c));
                ((struct o_1005fb30_v7 *)edi)->f_48 = (float)((float)d36);
            }
            d37 = (double)((struct o_1005fb30_v7 *)edi)->f_4c;
            if ((xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d37, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                d38 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v7 *)edi)->f_4c) - ((double)g_10329d2c));
                ((struct o_1005fb30_v7 *)edi)->f_4c = (float)((float)d38);
            }
            d39 = (double)((struct o_1005fb30_v7 *)edi)->f_4c;
            if (d39 < ((double)g_10329d28))
            {
                d40 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v7 *)edi)->f_4c) + ((double)g_10329d2c));
                ((struct o_1005fb30_v7 *)edi)->f_4c = (float)((float)d40);
            }
            l_20.f_0 = (uintptr_t)(&g_10330684);
            t41 = *(uint32_t *)&l_10.f_0;
            ((struct o_1005fb30_v7 *)edi)->f_e4 = t41;
            t42 = *(uint32_t *)&l_c.f_0;
            ((struct o_1005fb30_v7 *)edi)->f_e8 = t42;
            t43 = *(uint32_t *)&l_8.f_0;
            ((struct o_1005fb30_v7 *)edi)->f_ec = t43;
            t44 = l_4.f_0;
            ((struct o_1005fb30_v7 *)edi)->f_f0 = t44;
            t45 = CYyObject_IsKindOf((uintptr_t *)edi, (uintptr_t)(&g_10330684), t44, &pnx_callee_eax, out_edx);
            t46 = (*out_edx);
            if (((uint8_t)t45) == 0u)
            {
                eax = t45;
                edx = t46;
            }
            else
            {
                t47 = *(uint32_t *)&l_10.f_0;
                ((struct o_1005fb30_v7 *)edi)->f_744 = t47;
                t48 = *(uint32_t *)&l_c.f_0;
                ((struct o_1005fb30_v7 *)edi)->f_748 = t48;
                t49 = *(uint32_t *)&l_8.f_0;
                ((struct o_1005fb30_v7 *)edi)->f_74c = t49;
                t50 = l_4.f_0;
                ((struct o_1005fb30_v7 *)edi)->f_750 = t50;
                eax = t50;
                edx = t49;
            }
        }
        else
        {
            eax = self->f_7c;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
            }
            else
            {
                t9 = ((struct o_1005fb30_v85 *)(XI_AT(-32) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                t10 = *(uint32_t *)&l_10.f_0;
                t9->f_e4 = t10;
                t11 = *(uint32_t *)&l_c.f_0;
                t9->f_e8 = t11;
                t12 = *(uint32_t *)&l_8.f_0;
                t9->f_ec = t12;
                t9->f_f0 = 0x3f800000u;
                *out_edx = 0x3f800000u;
                t13 = ((struct o_1005fb30_v96 *)(XI_AT(-32) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                t14 = (uint32_t)(*out_ecx);
                t15 = (*out_edx);
                l_20.f_0 = (uintptr_t)(&l_10);
                l_24.f_0 = (uintptr_t)(&t13->f_44);
                *out_eax = (uintptr_t)(&l_10);
                *out_edx = t15;
                t16 = fn_10026e90((struct o_10026e90_0 *)(&t13->f_44), (struct o_10026e90_1 *)(&l_10), out_edx);
                t17 = (*out_edx);
                d18 = (double)t13->f_44;
                if ((xi_fsw(d18, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d18, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = (uintptr_t)(&t13->f_44);
                    edi = (uintptr_t)t13;
                }
                else
                {
                    eax = xi_fsw(d18, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t17;
                    ebx = (uintptr_t)(&t13->f_44);
                    edi = (uintptr_t)t13;
                    d19 = xi_fr(pnx_fcw, ((double)(*((float *)ebx))) - ((double)g_10329d2c));
                    *((float *)ebx) = (float)((float)d19);
                }
                if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                    d20 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d20);
                }
                d21 = (double)((struct o_1005fb30_v122 *)edi)->f_48;
                if ((xi_fsw(d21, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d21, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d21, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d22 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v122 *)edi)->f_48) - ((double)g_10329d2c));
                    ((struct o_1005fb30_v122 *)edi)->f_48 = (float)((float)d22);
                }
                d23 = (double)((struct o_1005fb30_v122 *)edi)->f_48;
                if (!(d23 < ((double)g_10329d28)))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                    d24 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v122 *)edi)->f_48) + ((double)g_10329d2c));
                    ((struct o_1005fb30_v122 *)edi)->f_48 = (float)((float)d24);
                }
                d25 = (double)((struct o_1005fb30_v122 *)edi)->f_4c;
                if ((xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d25, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    d26 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v122 *)edi)->f_4c) - ((double)g_10329d2c));
                    ((struct o_1005fb30_v122 *)edi)->f_4c = (float)((float)d26);
                }
                d27 = (double)((struct o_1005fb30_v122 *)edi)->f_4c;
                if (!(d27 < ((double)g_10329d28)))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
                    d28 = xi_fr(pnx_fcw, ((double)((struct o_1005fb30_v122 *)edi)->f_4c) + ((double)g_10329d2c));
                    ((struct o_1005fb30_v122 *)edi)->f_4c = (float)((float)d28);
                }
            }
        }
    }
    d51 = (double)self->f_74;
    if (!(d51 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d51, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        ebx = l_18.f_0;
        edi = l_1c.f_0;
        goto L_1005fe25;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d51, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    ebx = l_18.f_0;
    edi = l_1c.f_0;
    l_18.f_0 = 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t52 = self->f_0;
    t53 = XI_CALL_AT(-20, (uintptr_t)t52->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t54 = (*out_edx);
    *out_ebx = (uint32_t)ebx;
    *out_esi = l_14.f_0;
    *out_edi = (uint32_t)edi;
    *out_edx = t54;
    return ((uint32_t)t53 & 0xffffff00u) | 1u;
L_1005fcdc:;
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_78)));
    goto L_1005fb67;
L_1005fe25:;
    *out_ebx = (uint32_t)ebx;
    *out_esi = l_14.f_0;
    *out_edi = (uint32_t)edi;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_GetCaster(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a6) CMoSchedularTask_do_GetCaster((struct o_1005fb30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
