/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce1e0 */
#define XI_TYPED
#include "YkFurniture_ChangeMode_101ce1e0.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "YkFurniture_CanBePut_101cebf0.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkMyroom_Dislocate_101d5ea0.h"

uintptr_t YkFurniture_ChangeMode(struct o_101ce1e0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10014390_v669 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100035b0_v27 *t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101cdd90_v101 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10083430_v483 *t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10083430_v483 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_10083430_v483 *t40;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100e5af0_v354 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    if (((int32_t)arg1) < 0)
    {
        goto L_101ce346;
    }
    if (((int32_t)arg1) >= 5)
    {
        goto L_101ce346;
    }
    if (self->f_4 != 4u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (self->f_a != 0xeu)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            {
                pnx_callee_eax = in_eax;
                t1 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 == 0)
            {
                eax = t1;
                edx = t3;
            }
            else
            {
                eax = t1;
                ecx = t2;
                edx = t3;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t4 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
                }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (t4 == 0)
                {
                    eax = t4;
                    edx = t6;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = eax;
                        t7 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((struct o_100e5af0_v354 *)pnx_callee_eax));
                    }
                    t8 = (*out_ecx);
                    t9 = (*out_edx);
                    t10 = t7->f_34;
                    l_10.f_0 = t10;
                    *out_edx = t9;
                    {
                        pnx_callee_eax = t10;
                        t11 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)t8, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t12 = (*out_edx);
                    t13 = ((struct o_1000b460_v72 *)t11)->f_38;
                    *(&l_10.a_4[0]) = t13;
                    {
                        pnx_callee_eax = t11;
                        t14 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_100035b0_v27 *)pnx_callee_eax));
                    }
                    t15 = (*out_ecx);
                    l_1c.f_0 = (uintptr_t)(&l_10);
                    t16 = t14->f_3c;
                    *(&l_10.a_4[1]) = t16;
                    *(&l_10.a_4[0]) = 0xba83126fu;
                    *out_edx = t16;
                    {
                        pnx_callee_eax = (uintptr_t)(&l_10);
                        t17 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)t15, &pnx_callee_eax), ((struct o_101cdd90_v101 *)pnx_callee_eax));
                    }
                    t18 = (*out_edx);
                    *out_edx = t18;
                    {
                        pnx_callee_eax = reg_eax;
                        pnx_callee_esi = (*out_esi);
                        t19 = ((XI_AT(-32) XiDancerActor_CXiDancerActor_SetPosition((struct o_100ab830_0 *)t17, (struct o_100ab830_1 *)(&l_10), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t20 = (*out_edx);
                    t21 = self->f_20;
                    l_1c.f_0 = t21;
                    *out_edx = t20;
                    t22 = ((XI_AT(-32) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t21, reg_eax, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_fswx, (*out_ebx), reg_edi, (struct o_101cdf50_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t23 = (*out_edx);
                    eax = t22;
                    edx = t23;
                }
            }
        }
    }
    if ((uint32_t)arg1 > 3u)
    {
        goto L_101ce343;
    }
    switch ((uint32_t)arg1)
    {
        case 1:
            goto L_101ce275;
        case 0:
            goto L_101ce295;
        case 2:
            goto L_101ce2c3;
        case 3:
            goto L_101ce31f;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101ce275:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t37 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (t37 != 0)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        {
            pnx_callee_eax = eax;
            t40 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((struct o_10083430_v483 *)pnx_callee_eax));
        }
        t40->f_c0 = (uint8_t)1u;
    }
L_101ce336:;
    ((struct o_100108b0_v89 *)g_106631d4)->f_7e4 = (uint8_t)0u;
L_101ce343:;
    self->f_4 = (uint8_t)((uint8_t)arg1);
L_101ce346:;
    *out_ebx = in_ebx;
    return reg_eax;
L_101ce295:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t33 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 != 0)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        {
            pnx_callee_eax = eax;
            t36 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((struct o_10083430_v483 *)pnx_callee_eax));
        }
        t36->f_c0 = (uint8_t)2u;
    }
    ((struct o_100108b0_v89 *)g_106631d4)->f_7e4 = (uint8_t)0u;
    self->f_4 = (uint8_t)((uint8_t)arg1);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    return reg_eax;
L_101ce2c3:;
    l_1c.f_0 = in_ebp;
    *out_edx = edx;
    t29 = (uint32_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)self);
    t30 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
        edx = t30;
    }
    else
    {
        edx = t30;
        if (((int32_t)self->f_6c) <= 0)
        {
            eax = self->f_6c;
        }
        else
        {
            l_20.f_0 = in_edi;
            ebp = 0u;
            edi = (uintptr_t)(&self->p_70);
        L_101ce2dc:;
            if ((*((uint32_t *)edi)) != 0u)
            {
                eax = *((uint32_t *)edi);
                l_24.f_0 = eax;
                *out_ebx = arg1;
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    (YkMyroom_Dislocate((struct o_101d5ea0_0 *)g_106631d4, (struct x_YkFurniture *)eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t31 = (*out_edx);
                edx = t31;
            }
            if (((int32_t)(ebp + 1u)) < ((int32_t)self->f_6c))
            {
                ebp = ebp + 1u;
                edi = (uintptr_t)(((uint32_t *)edi) + (1));
                goto L_101ce2dc;
            }
            eax = self->f_6c;
        }
    }
    l_20.f_0 = (uintptr_t)self;
    *out_ebx = arg1;
    {
        pnx_callee_eax = reg_eax;
        (YkMyroom_Dislocate((struct o_101d5ea0_0 *)g_106631d4, (struct x_YkFurniture *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t32 = l_1c.f_0;
    ((struct o_100108b0_v89 *)g_106631d4)->f_7e4 = (uint8_t)1u;
    self->f_4 = (uint8_t)((uint8_t)arg1);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_ebp = t32;
    return reg_eax;
L_101ce31f:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t25 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        {
            pnx_callee_eax = eax;
            t28 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((struct o_10083430_v483 *)pnx_callee_eax));
        }
        t28->f_c0 = (uint8_t)2u;
    }
    goto L_101ce336;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_ChangeMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YkFurniture_ChangeMode((struct o_101ce1e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
