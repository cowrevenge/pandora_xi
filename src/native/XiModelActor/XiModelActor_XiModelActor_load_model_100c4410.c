/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4410 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_load_model_100c4410.h"
#include "SqsSePlay_10072290.h"
#include "XiModelActor_XiModelActor_find_model_resource_100c46b0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_XiModelActor_load_model(struct o_100c4410_0 *self, struct o_100c41b0_1 *arg1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100c4410_v53 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_100c4410_v53 **)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100c4410_v53 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_100c4410_v53 *arg_at_4;
    arg_at_4 = (struct o_100c4410_v53 *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    struct o_100c4410_v23 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100c4410_v53 **t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100c4410_v53 **t23;
    uintptr_t t24;
    struct o_100c4410_v53 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100c4410_v53 **t28;
    uintptr_t t29;
    struct o_100c4410_v53 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)(&self->a_4[12]);
    self->f_770 = 0u;
    self->f_774 = 0u;
    l_10.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0x3f800000u;
    fn_10026e90((struct o_10026e90_0 *)(&self->a_4[12]), (struct o_10026e90_1 *)(&l_10), out_edx);
    self->f_738 = 0u;
    self->f_734 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_10);
    l_30.f_0 = (uintptr_t)(&self->f_44);
    self->f_73c = 0u;
    self->f_740 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_10);
    t1 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)(&l_10), out_edx);
    d2 = (double)self->f_44;
    if ((xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d2, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d3 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
        self->f_44 = (float)((float)d3);
    }
    d4 = (double)self->f_44;
    if (!(d4 < ((double)g_10329d28)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d5 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
        self->f_44 = (float)((float)d5);
    }
    d6 = (double)self->f_48;
    if ((xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d7 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
        self->f_48 = (float)((float)d7);
    }
    d8 = (double)self->f_48;
    if (!(d8 < ((double)g_10329d28)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d9 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
        self->f_48 = (float)((float)d9);
    }
    d10 = (double)self->f_4c;
    if ((xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d11 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
        self->f_4c = (float)((float)d11);
    }
    d12 = (double)self->f_4c;
    if (d12 < ((double)g_10329d28))
    {
        d13 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
        self->f_4c = (float)((float)d13);
    }
    self->f_744 = 0u;
    self->f_748 = 0u;
    self->f_74c = 0u;
    self->f_750 = 0x3f800000u;
    self->f_754 = 0u;
    self->f_758 = 0u;
    t14 = self->f_0;
    self->f_75c = 0u;
    l_24.f_0 = (uintptr_t)arg1;
    self->f_760 = 0x3f800000u;
    *out_eax = (uintptr_t)t14;
    *out_edx = 0x3f800000u;
    t15 = XI_CALL_AT(-32, (uintptr_t)t14->a_0[5].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t16 = (uint32_t)(*out_edx);
    l_24.f_0 = 0x656e7566u;
    l_28.f_0 = 0x2eu;
    l_2c.f_0 = (uintptr_t)(&l_14);
    *out_edx = t16;
    t17 = (XI_AT(-48) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&l_14), 0x2eu, 0x656e7566u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx));
    t18 = (*out_edx);
    if (l_14 != 0)
    {
        eax = t17;
        ecx = (uintptr_t)l_14;
        edx = t18;
        goto L_100c45d0;
    }
    eax = t17;
    l_24.f_0 = 0x6e75665fu;
    l_28.f_0 = 0x2eu;
    l_2c.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&arg_at_4);
    t19 = ((struct o_100c4410_v53 **)(XI_AT(-48) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&arg_at_4), 0x2eu, 0x6e75665fu, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t20 = (*out_edx);
    l_14 = *t19;
    if ((*t19) == 0)
    {
        edx = t20;
        loc_14 = (uintptr_t)(*t19);
        goto L_100c460e;
    }
    eax = (uintptr_t)(*t19);
    ecx = (uintptr_t)(*t19);
    edx = t20;
    if (((struct o_100c4410_v53 *)eax)->f_0 != 0)
    {
        self->f_770 = 1u;
    }
L_100c45d0:;
    l_24.f_0 = (uintptr_t)((struct o_10019660_0 *)ecx);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)((struct o_10019660_0 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    self->f_5c4 = t33;
    self->f_774 = 4u;
    self->f_778_1 = (uint8_t)1u;
L_100c45f3:;
    self->f_76c = 0u;
    self->f_768 = 0u;
    self->f_764 = 0u;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    return;
L_100c460e:;
    if (((uint32_t)arg1->f_0->a_0[0].f_24_4 & 0x7fu) != 1u)
    {
        eax = (uint32_t)arg1->f_0->a_0[0].f_24_4 & 0x7fu;
    }
    else
    {
        eax = (uint32_t)arg1->f_0->a_0[0].f_24_4 & 0x7fu;
        ecx = (uintptr_t)arg1->f_0;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t21 = (YmResource_YmResource_GetRootParent(0, &pnx_callee_eax), pnx_callee_eax);
        }
        t22 = (*out_edx);
        if (t21 == 0)
        {
            eax = t21;
            edx = t22;
            loc_14 = (uintptr_t)l_14;
        }
        else
        {
            eax = t21;
            edx = t22;
            l_24.f_0 = 0u;
            l_28.f_0 = 0x2eu;
            l_2c.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = eax;
            *out_edx = edx;
            t23 = ((struct o_100c4410_v53 **)(XI_AT(-48) SqsSePlay((void *)eax, (struct x_XiDateTime *)(&arg_at_4), 0x2eu, 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx)));
            t24 = (*out_edx);
            l_24.f_0 = (uintptr_t)(*t23);
            l_14 = *t23;
            *out_eax = (uintptr_t)(*t23);
            *out_edx = t24;
            t25 = *t23;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t25, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t27 = (*out_edx);
            self->f_5c4 = t26;
            eax = t26;
            edx = t27;
            loc_14 = (uintptr_t)l_14;
        }
    }
    if (self->f_5c4 == 0)
    {
        l_24.f_0 = 0u;
        l_28.f_0 = 0x2eu;
        l_2c.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&arg_at_4);
        t28 = ((struct o_100c4410_v53 **)(XI_AT(-48) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&arg_at_4), 0x2eu, 0u, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t29 = (*out_edx);
        l_24.f_0 = (uintptr_t)(*t28);
        l_14 = *t28;
        *out_eax = (uintptr_t)(*t28);
        *out_edx = t29;
        t30 = *t28;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t30, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t32 = (*out_edx);
        self->f_5c4 = t31;
        edx = t32;
        loc_14 = (uintptr_t)l_14;
    }
    if (((struct o_100c4410_v114 *)loc_14) == 0)
    {
        eax = (uintptr_t)((struct o_100c4410_v114 *)loc_14);
    }
    else
    {
        eax = (uintptr_t)((struct o_100c4410_v114 *)loc_14);
        if (((struct o_100c4410_v114 *)eax)->f_0 == 0)
        {
            eax = (uintptr_t)((struct o_100c4410_v114 *)eax)->f_0;
        }
        else
        {
            eax = (uintptr_t)((struct o_100c4410_v114 *)eax)->f_0;
            if (((struct o_100c4410_v120 *)eax)->a_0[0].f_20_1 == 0x5fu)
            {
                self->f_770 = 1u;
            }
        }
    }
    l_24.f_0 = (uintptr_t)arg1;
    (XI_AT(-40) XiModelActor_XiModelActor_find_model_resource((void *)self, (struct o_100c46b0_1 *)arg1, (*out_edi), (*out_edx), (*out_esi), out_edx));
    goto L_100c45f3;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_load_model(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) XiModelActor_XiModelActor_load_model((struct o_100c4410_0 *)(uintptr_t)(a0), (struct o_100c41b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
