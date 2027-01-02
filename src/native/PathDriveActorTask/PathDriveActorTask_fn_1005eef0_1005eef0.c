/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005eef0 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005eef0_1005eef0.h"
#include "CMoSpline_SetValue_10063c30.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "fn_10026e90_10026e90.h"

void PathDriveActorTask_fn_1005eef0(uint32_t pnx_entry, struct o_1005eef0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1005eef0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21910 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_n21910 l_20;
    float l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    double d16;
    double d17;
    double d18;
    double d19;
    double d24;
    double d25;
    double d26;
    double d27;
    double d3;
    double d4;
    double d5;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_2c_f;
    uintptr_t loc_34;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_40;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    struct o_10026ef0_0 *t22;
    uintptr_t t23;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    struct o_1005eef0_v277 *t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1005eef0_v264 *t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    struct o_1005eef0_v277 *t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    struct o_1005eef0_v290 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1005eeff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ef03;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ef05;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c_f = l_3c.f_0;
            loc_38_f = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c_f = l_2c.f_0;
            goto E_1005eff3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f005;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f020;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f02a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f033;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f041;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_2c_f = l_2c.f_0;
            goto E_1005f0d9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f0e8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f0f6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f104;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f10e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f117;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f14b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f162;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005f191;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f1eb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f1f5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f204;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f20e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f220;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f22c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f23c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f248;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f25a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f266;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f276;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f282;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005f289;
        default:
            break;
    }
    l_44.f_0 = (uint32_t)in_ebx;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    if (self->f_74 == 0)
    {
    E_1005ef03:;
        eax = 0u;
    }
    else
    {
        eax = self->f_74;
    E_1005eeff:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1005ef05:;
    l_50.f_0 = arg1;
    l_54.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)((struct o_1004e8d0_v8629 *)eax);
    *out_edx = (uintptr_t)(&l_20);
    t1 = (XI_AT(-88) CMoSpline_SetValue((struct x_YmVtxList *)(&((struct o_1004e8d0_v8629 *)eax)->p_30), (uintptr_t)(&l_20), arg1, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (self->f_9c == 0)
    {
        eax = t1;
        edx = t2;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        loc_40 = l_40.f_0;
        loc_3c_f = (double)l_3c.f_0;
        loc_38_f = (double)l_38.f_0;
        loc_34 = l_34.f_0;
    }
    else
    {
        eax = t1;
        ecx = self->f_9c;
        edx = t2;
        if (self->f_a0_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
            loc_40 = l_40.f_0;
            loc_3c_f = (double)l_3c.f_0;
            loc_38_f = (double)l_38.f_0;
            loc_34 = l_34.f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
            d3 = xi_fr(pnx_fcw, ((double)l_20.f_0) - ((double)self->f_80));
            l_40.f_0 = 0u;
            l_30.f_0 = (float)((float)((double)((float)d3)));
            d4 = xi_fr(pnx_fcw, ((double)(*((float *)&l_20.a_4[0]))) - ((double)self->f_84));
            l_2c.f_0 = (float)((float)((double)((float)d4)));
            d5 = xi_fr(pnx_fcw, ((double)(*((float *)&l_20.a_4[1]))) - ((double)self->f_88));
            l_28.f_0 = (float)((float)((double)((float)d5)));
            d6 = xi_fr(pnx_fcw, ((double)self->f_94) - xi_fr(pnx_fcw, atan2((double)((float)d5), (double)((float)d3))));
            l_3c.f_0 = (float)((float)((double)((float)d6)));
            if ((xi_fsw(d6, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                loc_2c_f = (double)((float)d4);
                loc_3c_f = (double)((float)d6);
                x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d3)) * ((double)((float)d3))) + xi_fr(pnx_fcw, ((double)((float)d5)) * ((double)((float)d5))))));
            }
            else
            {
                eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                loc_2c_f = (double)((float)d4);
                loc_3c_f = (double)((float)d6);
                x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d3)) * ((double)((float)d3))) + xi_fr(pnx_fcw, ((double)((float)d5)) * ((double)((float)d5))))));
                d7 = xi_fr(pnx_fcw, loc_3c_f - ((double)g_10329d2c));
                l_3c.f_0 = (float)((float)((double)((float)d7)));
                loc_3c_f = (double)((float)d7);
            }
            if (!(loc_3c_f < ((double)g_10329d28)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_3c_f, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_3c_f, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
                d8 = xi_fr(pnx_fcw, loc_3c_f + ((double)g_10329d2c));
                l_3c.f_0 = (float)((float)((double)((float)d8)));
                loc_3c_f = (double)((float)d8);
            }
            if (((uint32_t)ecx & 2u) != 0u)
            {
                loc_38_f = (double)l_38.f_0;
            }
            else
            {
                d9 = (double)((float)xi_fr(pnx_fcw, atan2(loc_2c_f, x0)));
                l_38.f_0 = (float)((float)d9);
                loc_38_f = d9;
            }
            l_34.f_0 = 0x3f800000u;
            if (!(x0 < ((double)g_1032a378)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, (uint32_t)in_fswx));
                ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
                loc_40 = 0u;
                loc_34 = 0x3f800000u;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, (uint32_t)in_fswx));
                ebx = (uint32_t)in_ebx & 0xffffff00u;
                loc_40 = 0u;
                loc_34 = 0x3f800000u;
            }
        }
    }
E_1005eff3:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t11 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        edx = t11;
    E_1005f005:;
        l_50.f_0 = (uintptr_t)(&g_1032df68);
        *out_eax = eax;
        *out_edx = edx;
        {
            l_50.f_0 = (uintptr_t)(&g_1032df68);
            t12 = (XI_AT(-84) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
        }
        t13 = (*out_edx);
        t14 = CYyObject_IsKindOf((uintptr_t *)t12, (uintptr_t)(&g_1032df68), t13, &pnx_callee_eax, out_edx);
        t15 = (*out_edx);
        if (((uint8_t)t14) != 0u)
        {
            eax = t14;
            edx = t15;
        E_1005f020:;
            if (self->f_a1_1 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_a1_1;
                goto L_1005f033;
            }
        E_1005f02a:;
            eax = (uintptr_t)(&l_20);
        L_1005f0d9:;
        E_1005f0d9:;
            l_50.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_50.f_0 = eax;
                t28 = (XI_AT(-84) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
            }
            t29 = (*out_edx);
            *out_edx = t29;
            CXiControlActor_SetVec4((struct o_100a57c0_0 *)t28, l_50.f_0, out_edx);
            t30 = (*out_edx);
            edx = t30;
        L_1005f0e8:;
        E_1005f0e8:;
            if (self->f_9c != 0)
            {
                eax = self->f_9c;
            E_1005f0f6:;
                if (self->f_a0_1 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
                E_1005f104:;
                    if (self->f_a3_1 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_a3_1;
                    E_1005f14b:;
                        l_50.f_0 = (uintptr_t)(&g_10330684);
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            l_50.f_0 = (uintptr_t)(&g_10330684);
                            t36 = (XI_AT(-84) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
                        }
                        t37 = (*out_edx);
                        t38 = CYyObject_IsKindOf((uintptr_t *)t36, (uintptr_t)(&g_10330684), t37, &pnx_callee_eax, out_edx);
                        t39 = (*out_edx);
                        if (((uint8_t)t38) == 0u)
                        {
                            eax = t38;
                            edx = t39;
                        }
                        else
                        {
                            eax = t38;
                            edx = t39;
                        E_1005f162:;
                            *out_eax = eax;
                            t40 = ((struct o_1005eef0_v264 *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
                            t41 = l_40.f_0;
                            t40->f_744 = t41;
                            t42 = *(uint32_t *)&l_3c.f_0;
                            t40->f_748 = t42;
                            t43 = *(uint32_t *)&l_38.f_0;
                            t40->f_74c = t43;
                            t44 = l_34.f_0;
                            t40->f_750 = t44;
                            eax = (uintptr_t)t40;
                            edx = t44;
                        }
                    E_1005f191:;
                        *out_eax = eax;
                        t45 = ((struct o_1005eef0_v277 *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
                        t46 = l_40.f_0;
                        t45->f_e4 = t46;
                        t47 = *(uint32_t *)&l_3c.f_0;
                        t45->f_e8 = t47;
                        t48 = *(uint32_t *)&l_38.f_0;
                        t45->f_ec = t48;
                        t49 = l_34.f_0;
                        t45->f_f0 = t49;
                        *out_edx = t49;
                        t50 = ((struct o_1005eef0_v290 *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        l_50.f_0 = (uintptr_t)(&l_40);
                        l_54.f_0 = (uintptr_t)(&t50->f_44);
                        *out_eax = (uintptr_t)(&l_40);
                        t53 = fn_10026e90((struct o_10026e90_0 *)(&t50->f_44), (struct o_10026e90_1 *)(&l_40), out_edx);
                        d54 = (double)t50->f_44;
                        if ((xi_fsw(d54, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d54, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            ebx = (uintptr_t)(&t50->f_44);
                            edi = (uintptr_t)t50;
                        }
                        else
                        {
                            eax = xi_fsw(d54, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            ebx = (uintptr_t)(&t50->f_44);
                            edi = (uintptr_t)t50;
                        E_1005f1eb:;
                            d55 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) - ((double)g_10329d2c));
                            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d55);
                        }
                    E_1005f1f5:;
                        if (!(((double)((struct o_10005a40_v6653 *)ebx)->f_0) < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebx)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_1005f204:;
                            d56 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebx)->f_0) + ((double)g_10329d2c));
                            ((struct o_10005a40_v6653 *)ebx)->f_0 = (float)((float)d56);
                        }
                    E_1005f20e:;
                        d57 = (double)((struct o_10014390_v724 *)edi)->f_48;
                        if ((xi_fsw(d57, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d57, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(d57, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        E_1005f220:;
                            d58 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) - ((double)g_10329d2c));
                            ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d58);
                        }
                    E_1005f22c:;
                        d59 = (double)((struct o_10014390_v724 *)edi)->f_48;
                        if (!(d59 < ((double)g_10329d28)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_1005f23c:;
                            d60 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) + ((double)g_10329d2c));
                            ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d60);
                        }
                    E_1005f248:;
                        d61 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                        if ((xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                            eax = xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        }
                        else
                        {
                            eax = xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        E_1005f25a:;
                            d62 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) - ((double)g_10329d2c));
                            ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d62);
                        }
                    E_1005f266:;
                        d63 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                        if (d63 < ((double)g_10329d28))
                        {
                        E_1005f276:;
                            d64 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) + ((double)g_10329d2c));
                            ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d64);
                        }
                    E_1005f282:;
                        self->f_a3_1 = (uint8_t)1u;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_a3_1;
                    E_1005f10e:;
                        if (((uint8_t)ebx) == 1u)
                        {
                        E_1005f117:;
                            *out_eax = eax;
                            t31 = ((struct o_1005eef0_v277 *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
                            t32 = l_40.f_0;
                            t31->f_e4 = t32;
                            t33 = *(uint32_t *)&l_3c.f_0;
                            t31->f_e8 = t33;
                            t34 = *(uint32_t *)&l_38.f_0;
                            t31->f_ec = t34;
                            t35 = l_34.f_0;
                            t31->f_f0 = t35;
                        }
                    }
                }
            }
        }
    }
E_1005f289:;
    t65 = *(uint32_t *)&l_20.f_0;
    t66 = *(uint32_t *)&(*((float *)&l_20.a_4[1]));
    t67 = *(uint32_t *)&(*((float *)&l_20.a_4[0]));
    t68 = l_4c.f_0;
    *(uint32_t *)&self->f_80 = (uint32_t)t65;
    t69 = *(uint32_t *)&l_14;
    *(uint32_t *)&self->f_84 = (uint32_t)t67;
    *(uint32_t *)&self->f_88 = (uint32_t)t66;
    *(uint32_t *)&self->f_8c = (uint32_t)t69;
    *out_ebx = l_44.f_0;
    *out_esi = l_48.f_0;
    *out_edi = t68;
    return;
L_1005f033:;
E_1005f033:;
    if (self->f_a0_1 == 0u)
    {
        goto L_1005f0e8;
    }
E_1005f041:;
    d16 = xi_fr(pnx_fcw, ((double)l_20.f_0) - ((double)self->f_80));
    l_10.f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, ((double)(*((float *)&l_20.a_4[0]))) - ((double)self->f_84));
    *(uint32_t *)&l_30.f_0 = (uint32_t)cow_f2bits((double)((float)d16));
    l_c.f_0 = (float)((float)((double)((float)d17)));
    d18 = xi_fr(pnx_fcw, ((double)(*((float *)&l_20.a_4[1]))) - ((double)self->f_88));
    *(uint32_t *)&l_2c.f_0 = (uint32_t)cow_f2bits((double)((float)d17));
    l_8.f_0 = (float)((float)((double)((float)d18)));
    d19 = xi_fr(pnx_fcw, ((double)l_14) - ((double)self->f_8c));
    *(uint32_t *)&l_28.f_0 = (uint32_t)cow_f2bits((double)((float)d18));
    l_4.f_0 = (float)((float)((double)((float)d19)));
    *(uint32_t *)&l_24.f_0 = (uint32_t)cow_f2bits((double)((float)d19));
    *out_eax = cow_f2bits((double)((float)d18));
    t20 = ((uintptr_t *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    *out_edx = *t20;
    t21 = *t20;
    t22 = (struct o_10026ef0_0 *)XI_CALL_AT(-76, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
    t23 = (*out_edx);
    d24 = xi_fr(pnx_fcw, ((double)l_30.f_0) + ((double)t22->f_0));
    l_30.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)l_2c.f_0) + ((double)t22->f_4));
    l_2c.f_0 = (float)((float)((double)((float)d25)));
    d26 = xi_fr(pnx_fcw, ((double)l_28.f_0) + ((double)t22->f_8));
    l_28.f_0 = (float)((float)((double)((float)d26)));
    d27 = xi_fr(pnx_fcw, ((double)l_24.f_0) + ((double)t22->f_c));
    l_24.f_0 = (float)((float)((double)((float)d27)));
    eax = (uintptr_t)(&l_30);
    edx = t23;
    goto L_1005f0d9;
    return;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005eef0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) PathDriveActorTask_fn_1005eef0(((a0) == 0x1005eeffu ? 1u : (a0) == 0x1005ef03u ? 2u : (a0) == 0x1005ef05u ? 3u : (a0) == 0x1005eff3u ? 4u : (a0) == 0x1005f005u ? 5u : (a0) == 0x1005f020u ? 6u : (a0) == 0x1005f02au ? 7u : (a0) == 0x1005f033u ? 8u : (a0) == 0x1005f041u ? 9u : (a0) == 0x1005f0d9u ? 10u : (a0) == 0x1005f0e8u ? 11u : (a0) == 0x1005f0f6u ? 12u : (a0) == 0x1005f104u ? 13u : (a0) == 0x1005f10eu ? 14u : (a0) == 0x1005f117u ? 15u : (a0) == 0x1005f14bu ? 16u : (a0) == 0x1005f162u ? 17u : (a0) == 0x1005f191u ? 18u : (a0) == 0x1005f1ebu ? 19u : (a0) == 0x1005f1f5u ? 20u : (a0) == 0x1005f204u ? 21u : (a0) == 0x1005f20eu ? 22u : (a0) == 0x1005f220u ? 23u : (a0) == 0x1005f22cu ? 24u : (a0) == 0x1005f23cu ? 25u : (a0) == 0x1005f248u ? 26u : (a0) == 0x1005f25au ? 27u : (a0) == 0x1005f266u ? 28u : (a0) == 0x1005f276u ? 29u : (a0) == 0x1005f282u ? 30u : (a0) == 0x1005f289u ? 31u : 0u), (struct o_1005eef0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1005eef0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
