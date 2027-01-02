/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e9c0 */
#define XI_TYPED
#include "CMoPathDriveActorTask_Update_1005e9c0.h"
#include "CMoSpline_ReleaseRef_10063b20.h"
#include "CMoSpline_SetValue_10063c30.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"
#include "PathDriveActorTask_fn_1005ed90_1005ed90.h"
#include "PathDriveActorTask_fn_1005edc0_1005edc0.h"
#include "PathDriveActorTask_fn_1005ee90_1005ee90.h"
#include "PathDriveActorTask_fn_1005eec0_1005eec0.h"
#include "PathDriveActorTask_fn_1005eef0_1005eef0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "ease_curve_evaluate_10055ad0.h"

uint32_t CMoPathDriveActorTask_Update(uint32_t pnx_entry, struct o_1005e9c0_1 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, struct o_1005e9c0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_1005e9c0_v296 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_n23058 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_101cdf50_v217 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1005e9c0_v213 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_1005e9c0_v296 l_40;
    struct o_n23058 l_30;
    struct o_101cdf50_v217 l_20;
    struct o_1005e9c0_v213 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d3;
    double d58;
    double d60;
    double d62;
    double d64;
    double d7;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_2c;
    double loc_3c_f;
    double loc_44_f;
    uint32_t loc_48;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1005e9c0_v213 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t *t24;
    uintptr_t t25;
    struct o_10003710_v59 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1005e9c0_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1005e9c0_v301 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1005e9c0_t32 *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    struct x_PathDriveActorTask *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1005e9c0_v213 *t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    struct o_10035940_v52 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t61;
    uintptr_t t63;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_48.f_0;
            goto E_1005e9e8;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_1005e9f8;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_1005e9ff;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ea03;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ea05;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = *((float *)&l_40.a_4[0]);
            loc_2c = ((struct o_100013c0_t3 *)&l_30.p_4)->f_0;
            goto E_1005eaff;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb11;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb2c;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb36;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb3c;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb46;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eb95;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005eba4;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebb2;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebbc;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebc6;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebcb;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebe0;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ebf7;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1005ec0a;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1005ec37;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1005ec5a;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1005ec61;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1005ec65;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1005ec67;
        case 26:
            eax = (*out_eax);
            self = ((struct o_1005e9c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_48.f_0;
            goto E_1005ec7f;
        case 27:
            eax = (*out_eax);
            self = ((struct o_1005e9c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_48.f_0;
            goto E_1005ec8c;
        case 28:
            eax = (*out_eax);
            self = ((struct o_1005e9c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_48.f_0;
            goto E_1005ec92;
        case 29:
            eax = (*out_eax);
            self = ((struct o_1005e9c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005eca1;
        case 30:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecb1;
        case 31:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecbb;
        case 32:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005eccb;
        case 33:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005eccf;
        case 34:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecdf;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecef;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecf3;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecf7;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_48.f_0;
            loc_44_f = l_44.f_0;
            *out_esi = l_48.f_0;
            goto E_1005ecf9;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1005ed05;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            loc_48 = l_48.f_0;
            loc_44_f = l_44.f_0;
            goto E_1005ed09;
        default:
            break;
    }
    l_48.f_0 = in_esi;
    d1 = xi_fr(pnx_fcw, ((double)self->f_78) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_78 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d1;
        goto L_1005ec7f;
    }
    eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, (uint32_t)in_fswx));
    x0 = d1;
E_1005e9e8:;
    if (self->f_a0_1 == 0u)
    {
        edx = in_edx;
        ebx = (uint32_t)in_ebx;
        edi = in_edi;
        loc_48 = in_esi;
    }
    else
    {
    E_1005e9f8:;
        if (self->f_74 == 0)
        {
        E_1005ea03:;
            eax = 0u;
        }
        else
        {
            eax = self->f_74;
        E_1005e9ff:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_1005ea05:;
        l_4c.f_0 = in_ebx;
        l_50.f_0 = in_edi;
        l_54.f_0 = 0x3f800000u;
        l_58.f_0 = (uintptr_t)(&l_20);
        *out_edx = in_edx;
        (XI_AT(-92) CMoSpline_SetValue((struct x_YmVtxList *)(&((struct o_1004e8d0_v8629 *)eax)->p_30), (uintptr_t)(&l_20), 0x3f800000u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        if (self->f_9c_4 == 0)
        {
            eax = self->f_9c_4;
            edx = t4;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            eax = self->f_9c_4;
            edx = t4;
            if (self->f_a0_1 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
                ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
            }
            else
            {
                l_54.f_0 = (uintptr_t)(&self->f_80);
                l_58.f_0 = (uintptr_t)(&l_10);
                *out_eax = (uintptr_t)(&l_10);
                t5 = ((struct o_1005e9c0_v213 *)PathDriveActorTask_fn_1005ed30((struct o_1005ed30_0 *)(&l_20), (struct o_1005ed30_1 *)(&l_10), (struct o_1005ed30_2 *)(&self->f_80)));
                l_30.f_0 = t5->f_0;
                t6 = t5->f_8;
                d7 = xi_fr(pnx_fcw, cow_bits2f(t5->f_0) * cow_bits2f(t5->f_0));
                ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t6;
                t8 = t5->f_4;
                ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t8;
                l_40.f_0 = 0u;
                t9 = t5->f_c;
                *(&l_30.f_c) = t9;
                d10 = xi_fr(pnx_fcw, ((double)self->f_94) - xi_fr(pnx_fcw, atan2(cow_bits2f(t6), cow_bits2f(t5->f_0))));
                *((float *)&l_40.a_4[0]) = (float)((float)((double)((float)d10)));
                if ((xi_fsw(d10, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t9;
                    loc_2c = t8;
                    loc_3c_f = (double)((float)d10);
                    x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, cow_bits2f(t6) * cow_bits2f(t6)))));
                }
                else
                {
                    eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t9;
                    loc_2c = t8;
                    loc_3c_f = (double)((float)d10);
                    x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, cow_bits2f(t6) * cow_bits2f(t6)))));
                    d11 = xi_fr(pnx_fcw, loc_3c_f - ((double)g_10329d2c));
                    *((float *)&l_40.a_4[0]) = (float)((float)((double)((float)d11)));
                    loc_3c_f = (double)((float)d11);
                }
                if (!(loc_3c_f < ((double)g_10329d28)))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_3c_f, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(loc_3c_f, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
                    d12 = xi_fr(pnx_fcw, loc_3c_f + ((double)g_10329d2c));
                    *((float *)&l_40.a_4[0]) = (float)((float)((double)((float)d12)));
                }
                if ((self->f_9c_1 & 2u) == 0u)
                {
                    d13 = (double)((float)xi_fr(pnx_fcw, atan2(cow_bits2f(loc_2c), x0)));
                    *((float *)&l_40.a_4[1]) = (float)((float)d13);
                }
                *(&l_40.a_4[2]) = 0x3f800000u;
                if (!(x0 < ((double)g_1032a378)))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, (uint32_t)in_fswx));
                    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
                }
                else
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a378, (*pnx_top), 0u, (uint32_t)in_fswx));
                    ebx = (uint32_t)in_ebx & 0xffffff00u;
                }
            }
        }
    E_1005eaff:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (XI_AT(-84) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
        t15 = (*out_edx);
        if (t14 != 0)
        {
            eax = t14;
            edx = t15;
        E_1005eb11:;
            l_54.f_0 = (uintptr_t)(&g_1032df68);
            *out_eax = eax;
            *out_edx = edx;
            {
                l_54.f_0 = (uintptr_t)(&g_1032df68);
                t16 = (XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
            }
            t17 = (*out_edx);
            t18 = CYyObject_IsKindOf((uintptr_t *)t16, (uintptr_t)(&g_1032df68), t17, &pnx_callee_eax, out_edx);
            t19 = (*out_edx);
            if (((uint8_t)t18) != 0u)
            {
                eax = t18;
                edx = t19;
            E_1005eb2c:;
                if (self->f_a1_1 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_a1_1;
                    goto L_1005eb3c;
                }
            E_1005eb36:;
                eax = (uintptr_t)(&l_20);
            L_1005eb95:;
            E_1005eb95:;
                l_54.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_54.f_0 = eax;
                    t29 = (XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
                }
                t30 = (*out_edx);
                *out_edx = t30;
                CXiControlActor_SetVec4((struct o_100a57c0_0 *)t29, l_54.f_0, out_edx);
                t31 = (*out_edx);
                edx = t31;
            L_1005eba4:;
            E_1005eba4:;
                if (self->f_9c_4 != 0)
                {
                    eax = self->f_9c_4;
                E_1005ebb2:;
                    if (self->f_a0_1 != 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
                    E_1005ebbc:;
                        if (self->f_a3_1 == 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | self->f_a3_1;
                        E_1005ebe0:;
                            l_54.f_0 = (uintptr_t)(&g_10330684);
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                l_54.f_0 = (uintptr_t)(&g_10330684);
                                t34 = (XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx));
                            }
                            t35 = (*out_edx);
                            t36 = CYyObject_IsKindOf((uintptr_t *)t34, (uintptr_t)(&g_10330684), t35, &pnx_callee_eax, out_edx);
                            t37 = (*out_edx);
                            if (((uint8_t)t36) == 0u)
                            {
                                edx = t37;
                            }
                            else
                            {
                                eax = t36;
                            E_1005ebf7:;
                                l_54.f_0 = (uintptr_t)(&l_40);
                                *out_eax = eax;
                                *out_edx = (uintptr_t)(&l_40);
                                {
                                    l_54.f_0 = (uintptr_t)(&l_40);
                                    t38 = ((struct o_1005e9c0_v301 *)(XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                                }
                                t39 = (*out_edx);
                                *out_edx = t39;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    (PathDriveActorTask_fn_1005eec0((struct o_1005eec0_0 *)t38, (struct o_1001b990_1 *)(&l_40), &pnx_callee_eax), pnx_callee_eax);
                                }
                                t40 = (*out_edx);
                                edx = t40;
                            }
                        E_1005ec0a:;
                            l_54.f_0 = (uintptr_t)(&l_40);
                            *out_eax = (uintptr_t)(&l_40);
                            *out_edx = edx;
                            {
                                l_54.f_0 = (uintptr_t)(&l_40);
                                t41 = ((struct o_1005e9c0_t32 *)(XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                            }
                            t42 = (*out_edx);
                            *out_edx = t42;
                            PathDriveActorTask_fn_1005ee90((struct o_1005ee90_0 *)t41, (struct o_1001b990_1 *)(&l_40));
                            t43 = 0u;
                            t44 = (*out_edx);
                            l_54.f_0 = (uintptr_t)(&l_40);
                            *out_edx = t44;
                            {
                                l_54.f_0 = (uintptr_t)(&l_40);
                                t45 = ((struct x_PathDriveActorTask *)(XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                            }
                            t46 = (*out_edx);
                            (PathDriveActorTask_fn_1005edc0((struct o_1005edc0_0 *)t45, (uintptr_t)(&l_40), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax), pnx_callee_eax);
                            self->f_a3_1 = (uint8_t)1u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | self->f_a3_1;
                        E_1005ebc6:;
                            if (((uint8_t)ebx) == 1u)
                            {
                            E_1005ebcb:;
                                l_54.f_0 = (uintptr_t)(&l_40);
                                *out_eax = eax;
                                *out_edx = edx;
                                {
                                    l_54.f_0 = (uintptr_t)(&l_40);
                                    t32 = ((struct o_1005e9c0_t32 *)(XI_AT(-88) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
                                }
                                t33 = (*out_edx);
                                PathDriveActorTask_fn_1005ee90((struct o_1005ee90_0 *)t32, (struct o_1001b990_1 *)(&l_40));
                            }
                        }
                    }
                }
            }
        }
    E_1005ec37:;
        t47 = l_20.f_0;
        t48 = *(&l_20.a_4[0]);
        t49 = l_4c.f_0;
        t50 = l_50.f_0;
        self->f_80 = t47;
        t51 = *(&l_20.a_4[1]);
        self->f_84 = t48;
        t52 = ((struct o_100013c0_t3 *)&l_20.p_c)->f_0;
        self->f_88 = t51;
        self->f_8c = t52;
        edx = (uintptr_t)(&self->f_80);
        ebx = t49;
        edi = t50;
        loc_48 = l_48.f_0;
    }
E_1005ec5a:;
    if (self->f_74 == 0)
    {
    E_1005ec65:;
        eax = 0u;
    }
    else
    {
        eax = self->f_74;
    E_1005ec61:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1005ec67:;
    *out_eax = eax;
    {
        pnx_callee_esi = (*out_esi);
        CMoSpline_ReleaseRef((uint32_t)eax + 0x30u, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        t53 = 0u;
    }
    l_4c.f_0 = 1u;
    *out_edx = (uintptr_t)self->f_0;
    t54 = self->f_0;
    t55 = XI_CALL_AT(-72, (uintptr_t)t54->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t56 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_48.f_0;
    *out_edi = edi;
    *out_edx = t56;
    return ((uint32_t)t55 & 0xffffff00u) | 1u;
L_1005eb3c:;
E_1005eb3c:;
    if (self->f_a0_1 == 0u)
    {
        goto L_1005eba4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_a0_1;
E_1005eb46:;
    l_54.f_0 = (uintptr_t)(&self->f_80);
    l_58.f_0 = (uintptr_t)(&l_10);
    *out_eax = eax;
    t20 = ((struct o_1005e9c0_v213 *)PathDriveActorTask_fn_1005ed30((struct o_1005ed30_0 *)(&l_20), (struct o_1005ed30_1 *)(&l_10), (struct o_1005ed30_2 *)(&self->f_80)));
    l_30.f_0 = t20->f_0;
    t21 = t20->f_4;
    ((struct o_100013c0_t3 *)&l_30.p_4)->f_0 = t21;
    t22 = t20->f_8;
    ((struct o_100013c0_t3 *)&l_30.p_8)->f_0 = t22;
    t23 = t20->f_c;
    *(&l_30.f_c) = t23;
    t24 = ((uintptr_t *)(XI_AT(-84) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_4[12]), (*out_edx), out_edx)));
    *out_edx = *t24;
    t25 = *t24;
    t26 = (struct o_10003710_v59 *)XI_CALL_AT(-80, (uintptr_t)(*(uint32_t *)((unsigned char *)t25 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 0u);
    t27 = (*out_edx);
    l_54.f_0 = (uintptr_t)t26;
    *out_edx = t27;
    PathDriveActorTask_fn_1005ed90((struct o_1005ed90_0 *)(&l_30), (struct o_10026ef0_0 *)t26);
    t28 = (*out_edx);
    eax = (uintptr_t)(&l_30);
    edx = t28;
    goto L_1005eb95;
L_1005ec7f:;
E_1005ec7f:;
    if (self->f_a2_1 == 0u)
    {
        x0 = xi_fr(pnx_fcw, x0 / ((double)self->f_7c));
    }
    else
    {
        x0 = xi_fr(pnx_fcw, x0 / ((double)self->f_7c));
    E_1005ec8c:;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    }
E_1005ec92:;
    l_44.f_0 = (float)((float)((double)((float)x0)));
    if (((int32_t)self->f_a8) >= 5)
    {
        loc_44_f = (double)((float)x0);
        goto L_1005ecb1;
    }
    eax = self->f_a8;
    loc_44_f = (double)((float)x0);
E_1005eca1:;
    l_4c.f_0 = eax;
    l_50.f_0 = (uint32_t)cow_f2bits(loc_44_f);
    *out_edx = in_edx;
    ease_curve_evaluate(eax, in_fswx, xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw);
    t57 = (*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    edx = t57;
    x0 = d58;
L_1005ed05:;
E_1005ed05:;
    l_44.f_0 = (float)((float)((double)((float)x0)));
    loc_48 = l_48.f_0;
    loc_44_f = (double)((float)x0);
L_1005ed09:;
E_1005ed09:;
    l_4c.f_0 = (uint32_t)cow_f2bits(loc_44_f);
    *out_eax = cow_f2bits(loc_44_f);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = ((XI_AT(-80) PathDriveActorTask_fn_1005eef0(0u, (struct o_1005eef0_1 *)self, cow_f2bits(loc_44_f), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (struct o_1005eef0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t66 = (*out_edx);
    self->f_a0_1 = (uint8_t)1u;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_48.f_0;
    *out_edi = in_edi;
    *out_edx = t66;
    return (uint32_t)t65 & 0xffffff00u;
L_1005ecb1:;
E_1005ecb1:;
    if (self->f_a4 == 0)
    {
        edx = in_edx;
        loc_48 = in_esi;
        goto L_1005ed09;
    }
    eax = self->f_a4;
E_1005ecbb:;
    if (self->f_ac_1 == 0u)
    {
        eax = self->f_a4;
    E_1005ecef:;
        if (eax == 0)
        {
        E_1005ecf7:;
            eax = 0u;
        }
        else
        {
        E_1005ecf3:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_1005ecf9:;
        l_4c.f_0 = (uint32_t)cow_f2bits(loc_44_f);
        *out_edx = cow_f2bits(loc_44_f);
        ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003df10_v37 *)eax), (uintptr_t)((struct o_1003df10_v37 *)eax), (struct o_10054500_3 *)((struct o_1003df10_v37 *)eax), in_fswx, cow_f2bits(loc_44_f), pnx_st, pnx_top, pnx_fcw, out_edx);
        t63 = (*out_edx);
        d64 = xi_fpop(pnx_st, pnx_top);
        edx = t63;
        x0 = d64;
    }
    else
    {
        eax = self->f_a4;
    E_1005eccb:;
        if (eax == 0)
        {
        E_1005ecdf:;
            l_4c.f_0 = (uint32_t)cow_f2bits(loc_44_f);
            *out_edx = in_edx;
            ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw, out_edx);
            t61 = (*out_edx);
            d62 = xi_fpop(pnx_st, pnx_top);
            edx = t61;
            x0 = d62;
        }
        else
        {
        E_1005eccf:;
            l_4c.f_0 = (uint32_t)cow_f2bits(loc_44_f);
            *out_edx = in_edx;
            ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)(*((struct o_1003df10_v37 **)eax)), (uintptr_t)(*((struct o_1003df10_v37 **)eax)), (struct o_1003c970_v20 *)(*((struct o_1003df10_v37 **)eax)), in_fswx, (uintptr_t)(*((struct o_1003df10_v37 **)eax)), xi_as_f32(cow_f2bits(loc_44_f)), pnx_st, pnx_top, pnx_fcw, out_edx);
            t59 = (*out_edx);
            d60 = xi_fpop(pnx_st, pnx_top);
            edx = t59;
            x0 = d60;
        }
    }
    goto L_1005ed05;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPathDriveActorTask_Update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a10) CMoPathDriveActorTask_Update(((a0) == 0x1005e9e8u ? 1u : (a0) == 0x1005e9f8u ? 2u : (a0) == 0x1005e9ffu ? 3u : (a0) == 0x1005ea03u ? 4u : (a0) == 0x1005ea05u ? 5u : (a0) == 0x1005eaffu ? 6u : (a0) == 0x1005eb11u ? 7u : (a0) == 0x1005eb2cu ? 8u : (a0) == 0x1005eb36u ? 9u : (a0) == 0x1005eb3cu ? 10u : (a0) == 0x1005eb46u ? 11u : (a0) == 0x1005eb95u ? 12u : (a0) == 0x1005eba4u ? 13u : (a0) == 0x1005ebb2u ? 14u : (a0) == 0x1005ebbcu ? 15u : (a0) == 0x1005ebc6u ? 16u : (a0) == 0x1005ebcbu ? 17u : (a0) == 0x1005ebe0u ? 18u : (a0) == 0x1005ebf7u ? 19u : (a0) == 0x1005ec0au ? 20u : (a0) == 0x1005ec37u ? 21u : (a0) == 0x1005ec5au ? 22u : (a0) == 0x1005ec61u ? 23u : (a0) == 0x1005ec65u ? 24u : (a0) == 0x1005ec67u ? 25u : (a0) == 0x1005ec7fu ? 26u : (a0) == 0x1005ec8cu ? 27u : (a0) == 0x1005ec92u ? 28u : (a0) == 0x1005eca1u ? 29u : (a0) == 0x1005ecb1u ? 30u : (a0) == 0x1005ecbbu ? 31u : (a0) == 0x1005eccbu ? 32u : (a0) == 0x1005eccfu ? 33u : (a0) == 0x1005ecdfu ? 34u : (a0) == 0x1005ecefu ? 35u : (a0) == 0x1005ecf3u ? 36u : (a0) == 0x1005ecf7u ? 37u : (a0) == 0x1005ecf9u ? 38u : (a0) == 0x1005ed05u ? 39u : (a0) == 0x1005ed09u ? 40u : 0u), (struct o_1005e9c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_1005e9c0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
