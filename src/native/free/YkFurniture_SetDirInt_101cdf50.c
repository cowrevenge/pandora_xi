/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdf50 */
#define XI_TYPED
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiModelActor_fn_100c4050_100c4050.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_RotChild_101cd2d0.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"
#include "fn_10026e90_10026e90.h"

void YkFurniture_SetDirInt(uint32_t pnx_entry, struct o_101cdf50_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101cdf50_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101cdf50_v217 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_101cdf50_v217 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101cdf50_v294 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_101cdf50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101cdf64;
        case 2:
            in_eax = (*out_eax);
            self = ((struct o_101cdf50_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101cdf6d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf77;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf80;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf83;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf89;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf90;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdf9b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdfcd;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdfd9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdfe2;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101cdff7;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ce002;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ce00c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_101ce013;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce01e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce040;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce04a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce059;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce063;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce075;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce081;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce091;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce09d;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce0af;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce0bb;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101ce0cb;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101ce0d7;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((int32_t)arg1) < 0)
    {
        ebx = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
    E_101cdf64:;
        if (((int32_t)arg1) >= 4)
        {
            ebx = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
        E_101cdf6d:;
            l_20.f_0 = in_ebx;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t1 = YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
            t2 = (*out_edx);
            if (((uint8_t)t1) == 0u)
            {
                eax = t1;
                edx = t2;
            }
            else
            {
                edx = t2;
            E_101cdf77:;
                if (((int32_t)self->f_6c) <= 0)
                {
                    eax = self->f_6c;
                }
                else
                {
                    eax = self->f_6c;
                E_101cdf80:;
                    ebx = 0u;
                    edi = (uintptr_t)(&self->a_70[0]);
                L_101cdf83:;
                E_101cdf83:;
                    if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
                    {
                        ecx = ((struct o_100013c0_t3 *)edi)->f_0;
                    E_101cdf89:;
                        l_24.f_0 = arg1;
                        l_28.f_0 = (uintptr_t)self;
                        *out_edx = edx;
                        ((XI_AT(-44) YkFurniture_RotChild((uintptr_t)((struct x_YkFurniture *)ecx), arg1, (*out_edx), (*out_esi), in_fswx, (uintptr_t)self, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
                        t3 = (*out_edx);
                        edx = t3;
                    }
                E_101cdf90:;
                    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)self->f_6c))
                    {
                        eax = self->f_6c;
                        ebx = (uint32_t)ebx + 1u;
                        edi = (uint32_t)edi + 4u;
                        goto L_101cdf83;
                    }
                    eax = self->f_6c;
                }
            }
        E_101cdf9b:;
            l_10.f_0 = 0u;
            *(&l_10.a_4[1]) = 0u;
            ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0x3f800000u;
            d4 = xi_fr(pnx_fcw, ((double)((int32_t)arg1)) * ((double)g_1032ab98));
            *((float *)&l_10.a_4[0]) = (float)((float)((double)((float)d4)));
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t5 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t6 = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
            t7 = (*out_edx);
            if (t5 == 0)
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = l_20.f_0;
                goto L_101cdfd9;
            }
            ecx = t6;
            edx = t7;
            ebx = l_20.f_0;
        E_101cdfcd:;
            l_20.f_0 = (uintptr_t)(&l_10);
            *out_edx = edx;
            {
                pnx_callee_eax = (uintptr_t)(&l_10);
                t8 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)ecx, &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        L_101ce00c:;
        E_101ce00c:;
            *out_edx = edx;
            ((XI_AT(-36) XiDancerActor_CXiDancerActor_SetAnglesWrapped((struct o_100ab880_0 *)((struct o_101cdf50_v223 *)eax), (struct o_10052800_0 *)(&l_10), (*out_eax), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            ecx = t21;
            edx = t22;
        L_101ce013:;
        E_101ce013:;
            if (self->f_64 == 0u)
            {
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
            }
            else
            {
                esi = self->f_64;
            E_101ce01e:;
                l_20.f_0 = (uintptr_t)(&l_10);
                l_24.f_0 = (uintptr_t)(&((struct o_1005eef0_v290 *)esi)->f_44);
                *out_eax = (uintptr_t)(&l_10);
                t23 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_1005eef0_v290 *)esi)->f_44), (struct o_10026e90_1 *)(&l_10), out_edx);
                d24 = (double)((struct o_1005eef0_v290 *)esi)->f_44;
                if ((xi_fsw(d24, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d24, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edi = (uintptr_t)(&((struct o_1005eef0_v290 *)esi)->f_44);
                }
                else
                {
                    eax = xi_fsw(d24, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edi = (uintptr_t)(&((struct o_1005eef0_v290 *)esi)->f_44);
                E_101ce040:;
                    d25 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d25);
                }
            E_101ce04a:;
                if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_101ce059:;
                    d26 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d26);
                }
            E_101ce063:;
                d27 = (double)((struct o_10014390_v724 *)esi)->f_48;
                if ((xi_fsw(d27, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d27, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d27, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_101ce075:;
                    d28 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) - ((double)g_10331818));
                    ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d28);
                }
            E_101ce081:;
                d29 = (double)((struct o_10014390_v724 *)esi)->f_48;
                if (!(d29 < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_101ce091:;
                    d30 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) + ((double)g_10331818));
                    ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d30);
                }
            E_101ce09d:;
                d31 = (double)((struct o_10014390_v737 *)esi)->f_4c;
                if ((xi_fsw(d31, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d31, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d31, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_101ce0af:;
                    d32 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) - ((double)g_10331818));
                    ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d32);
                }
            E_101ce0bb:;
                d33 = (double)((struct o_10014390_v737 *)esi)->f_4c;
                if (!(d33 < ((double)g_10337e20)))
                {
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
                else
                {
                E_101ce0cb:;
                    d34 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) + ((double)g_10331818));
                    ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d34);
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                    loc_1c = l_1c.f_0;
                }
            }
        }
    }
E_101ce0d7:;
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
L_101cdfd9:;
E_101cdfd9:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t10 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
        goto L_101cdff7;
    }
    eax = t10;
    edx = t11;
E_101cdfe2:;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t12 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), ((struct o_101cdf50_v294 *)pnx_callee_eax));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    ((XI_AT(-36) XiModelActor_fn_100c4050((struct o_100c4050_0 *)t12, (struct o_100c3ff0_1 *)(&l_10), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax)), pnx_callee_eax);
    t14 = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    goto L_101ce013;
L_101cdff7:;
E_101cdff7:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t16 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (uintptr_t)((struct o_101cdf50_1 *)(*out_ecx));
    t18 = (*out_edx);
    if (t16 == 0)
    {
        ecx = t17;
        edx = t18;
        goto L_101ce013;
    }
    eax = t16;
    ecx = t17;
E_101ce002:;
    l_20.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = eax;
        t19 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    goto L_101ce00c;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetDirInt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) YkFurniture_SetDirInt(((a0) == 0x101cdf64u ? 1u : (a0) == 0x101cdf6du ? 2u : (a0) == 0x101cdf77u ? 3u : (a0) == 0x101cdf80u ? 4u : (a0) == 0x101cdf83u ? 5u : (a0) == 0x101cdf89u ? 6u : (a0) == 0x101cdf90u ? 7u : (a0) == 0x101cdf9bu ? 8u : (a0) == 0x101cdfcdu ? 9u : (a0) == 0x101cdfd9u ? 10u : (a0) == 0x101cdfe2u ? 11u : (a0) == 0x101cdff7u ? 12u : (a0) == 0x101ce002u ? 13u : (a0) == 0x101ce00cu ? 14u : (a0) == 0x101ce013u ? 15u : (a0) == 0x101ce01eu ? 16u : (a0) == 0x101ce040u ? 17u : (a0) == 0x101ce04au ? 18u : (a0) == 0x101ce059u ? 19u : (a0) == 0x101ce063u ? 20u : (a0) == 0x101ce075u ? 21u : (a0) == 0x101ce081u ? 22u : (a0) == 0x101ce091u ? 23u : (a0) == 0x101ce09du ? 24u : (a0) == 0x101ce0afu ? 25u : (a0) == 0x101ce0bbu ? 26u : (a0) == 0x101ce0cbu ? 27u : (a0) == 0x101ce0d7u ? 28u : 0u), (struct o_101cdf50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_101cdf50_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
