/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6d30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_apply_face_texture_100d6d30.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"

void XiSkeletonActor_XiSkeletonActor_apply_face_texture(struct o_100d6d30_0 *self, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double d19;
    double d22;
    double d31;
    double d32;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    struct o_1003af10_r *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10005a40_v6732 *t12;
    uintptr_t t13;
    struct o_100d6d30_v28 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100d6d30_v28 *t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_100d6d30_v28 *t20;
    uintptr_t t21;
    struct o_100d6d30_v28 *t23;
    uintptr_t t24;
    struct o_10025c40_v15 ***t25;
    uintptr_t t26;
    struct o_10025c40_v15 **t27;
    struct o_100d6d30_v28 *t28;
    uintptr_t t29;
    struct o_1003af10_r *t3;
    uintptr_t t30;
    struct o_100d6d30_v28 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100d6d30_v28 *t36;
    uintptr_t t37;
    struct o_100d6d30_v28 *t38;
    uintptr_t t39;
    struct o_100d6d30_v28 *t4;
    struct o_10005a40_v6146 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10001520_v178 **t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074))) & 0x80000u) != 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (((struct o_100108b0_v467 *)g_1047d128)->f_40008 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)((struct o_100108b0_v467 *)g_1047d128)->f_40008;
            eax = *((uintptr_t *)eax);
        }
        l_c.f_0 = (uintptr_t)((struct o_100224d0_v1129 *)eax);
        l_10.f_0 = g_1035f60c;
        *out_eax = (uintptr_t)((struct o_100224d0_v1129 *)eax);
        {
            pnx_callee_eax = (*out_eax);
            t1 = (XI_AT(-20) CYyTexMng_FindByNameInResource(0u, (void *)g_1047b970, g_1035f60c, (struct o_1003af10_3 *)((struct o_100224d0_v1129 *)eax), reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        self->f_868 = t1;
        t2 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074))) | 0x80000u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t2;
        eax = t2;
    }
    l_c.f_0 = in_ebx;
    t3 = self->f_868;
    g_104570f4 = (struct o_100224d0_v1165 *)t3;
    if ((self->f_840_1 & 8u) == 0u)
    {
        edx = (uintptr_t)t3;
        l_10.f_0 = 0x76657665u;
        l_14.f_0 = 0xau;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)self->f_0;
        t4 = self->f_0;
        t5 = (struct o_10005a40_v6146 *)XI_CALL_AT(-12, (uintptr_t)t4->a_0[4].f_c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_4), (uintptr_t)0xau, (uintptr_t)0x76657665u);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x858, 0x10a4)) = t5->f_0;
        t6 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074))) | 8u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t6;
    }
    t7 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x858, 0x10a4));
    g_1045745c = t7;
    if ((self->f_840_1 & 0x10u) != 0u)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        loc_c = in_ebx;
    }
    else
    {
        l_10.f_0 = 0u;
        l_14.f_0 = 0x5eu;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t8 = (struct o_10001520_v178 **)XI_CALL_AT(-12, (uintptr_t)self->f_0->a_0[4].f_c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_4), (uintptr_t)0x5eu, (uintptr_t)0u);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac)) = (uintptr_t)(*t8);
        t9 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074))) | 0x10u;
        t10 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac));
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t9;
        self->a_13c[93].f_8_4 = t10;
        if (self->f_70 == 0)
        {
            loc_4 = (uintptr_t)self;
            loc_8 = in_esi;
            loc_c = in_ebx;
        }
        else
        {
            eax = (uintptr_t)self->f_70;
            t11 = ((struct o_10084140_v3 *)eax)->f_120;
            if (((uint32_t)t11 >> 7u) & 1u)
            {
                goto L_100d6e34;
            }
            eax = t11;
            if (!(((uint32_t)eax >> 8u) & 1u))
            {
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
                goto L_100d6e3e;
            }
        L_100d6e34:;
            self->f_8ec = 0x40800000u;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
        }
    }
L_100d6e3e:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac));
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac));
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            if ((self->f_840_1 & 0x20u) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_840_1;
            }
            else
            {
                l_10.f_0 = 0x6f6e686fu;
                l_14.f_0 = 0xau;
                l_18.f_0 = (uintptr_t)(&l_4);
                *out_eax = (uintptr_t)(&l_4);
                t12 = (struct o_10005a40_v6732 *)XI_CALL_AT(-12, (uintptr_t)self->f_0->a_0[4].f_c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_4), (uintptr_t)0xau, (uintptr_t)0x6f6e686fu);
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x860, 0x10b4)) = t12->f_0;
                t13 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074))) | 0x20u;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t13;
                eax = t13;
                loc_4 = l_4;
                loc_8 = l_8.f_0;
                loc_c = l_c.f_0;
            }
        }
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t14 = self->f_0;
    t15 = XI_CALL_AT(-12, (uintptr_t)t14->a_0[0].f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        ebx = l_c.f_0;
    }
    else
    {
        edx = t16;
        ebx = l_c.f_0;
        *out_eax = (uintptr_t)self->f_0;
        t17 = self->f_0;
        t18 = XI_CALL_AT(-8, (uintptr_t)t17->f_414, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d19 = xi_fpop(pnx_st, pnx_top);
        g_10457100 = (float)((float)d19);
        *out_edx = (uintptr_t)self->f_0;
        t20 = self->f_0;
        XI_CALL_AT(-8, (uintptr_t)t20->f_41c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t21 = (*out_edx);
        d22 = xi_fpop(pnx_st, pnx_top);
        g_104570f8 = (float)((float)d22);
        *out_eax = (uintptr_t)self->f_0;
        t23 = self->f_0;
        t24 = XI_CALL_AT(-8, (uintptr_t)t23->f_40c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        g_104574b0 = t24;
        l_c.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t25 = (struct o_10025c40_v15 ***)XI_CALL_AT(-8, (uintptr_t)self->f_0->f_408, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
        t26 = (*out_ecx);
        t27 = *t25;
        g_10457268 = t27;
        g_104570fc = (uint8_t)(t27 != 0);
        eax = (uintptr_t)t27;
    }
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t28 = self->f_0;
    t29 = XI_CALL_AT(-8, (uintptr_t)t28->a_0[0].f_70_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t30 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
    }
    else
    {
        edx = t30;
        d31 = (double)self->f_744;
        g_10457458 = (float)((float)d31);
        d32 = (double)self->f_744;
        g_1045726c = (float)((float)d32);
        *out_eax = (uintptr_t)self->f_0;
        t33 = self->f_0;
        t34 = XI_CALL_AT(-8, (uintptr_t)(*(uintptr_t *)((unsigned char *)t33 + XI_BY(0x2c, 0x58))), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        g_104572b0 = (uint8_t)1u;
        t35 = (0x80000000u - ((uint32_t)t34 & 0xff000000u)) | 0x808080u;
        g_104574b4 = t35;
        eax = (uint32_t)t34 & 0xff000000u;
    }
    *out_edx = (uintptr_t)self->f_0;
    t36 = self->f_0;
    XI_CALL_AT(-8, (uintptr_t)t36->a_0[0].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t37 = (*out_edx);
    *out_eax = (uintptr_t)self->f_0;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-8, (uintptr_t)t38->a_0[1].f_0_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (((uint8_t)t39) == 0u)
    {
        esi = l_8.f_0;
    }
    else
    {
        esi = l_8.f_0;
        g_104570f0 = (uint8_t)1u;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_apply_face_texture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) XiSkeletonActor_XiSkeletonActor_apply_face_texture((struct o_100d6d30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
