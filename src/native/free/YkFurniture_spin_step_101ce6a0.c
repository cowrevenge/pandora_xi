/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce6a0 */
#define XI_TYPED
#include "YkFurniture_spin_step_101ce6a0.h"
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

uintptr_t YkFurniture_spin_step(struct o_101ce6a0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10014390_v669 l_20;
    struct o_10014390_v669 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double d11;
    double d14;
    double d15;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100035b0_v27 *t10;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101cdd90_v101 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_101cdf50_v223 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100e5af0_v354 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_24.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_101ce6b6;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101ce6b6:;
    l_10.f_0 = 0u;
    *(&l_10.a_4[0]) = 0u;
    *(&l_10.a_4[1]) = 0u;
    l_4.f_0 = 0x3f800000u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t3 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_100e5af0_v354 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = t3->f_34;
    l_20.f_0 = t6;
    *out_edx = t5;
    {
        pnx_callee_eax = t6;
        t7 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)t4, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    t9 = *(uint32_t *)&((struct o_101ce6a0_v23 *)t7)->f_38;
    *(uint32_t *)&(*((float *)&l_20.a_4[0])) = (uint32_t)t9;
    {
        pnx_callee_eax = t7;
        t10 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), ((struct o_100035b0_v27 *)pnx_callee_eax));
    }
    d11 = (double)(*((float *)&l_20.a_4[0]));
    t12 = t10->f_3c;
    *(&l_20.a_4[1]) = t12;
    if ((xi_fsw(d11, (double)g_1032dfa4, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        edx = t12;
    }
    else
    {
        edx = t12;
        *(uint32_t *)&(*((float *)&l_20.a_4[0])) = 0xbe99999au;
    }
    t13 = *(uint32_t *)&self->f_34_4;
    *(&l_10.a_4[0]) = t13;
    d14 = xi_fr(pnx_fcw, ((double)self->f_34_4) + ((double)g_10337e2c));
    d15 = (double)g_1032a3b8;
    self->f_34_4 = (float)((float)d14);
    if ((xi_fsw(d14, d15, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d14, d15, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d14;
        if (!(x0 < ((double)g_1032a3b4)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3b4, (*pnx_top), 1u, (uint32_t)in_fswx));
            x0 = xi_fr(pnx_fcw, x0 + ((double)g_1032a3b0));
        }
    }
    else
    {
        eax = xi_fsw(d14, d15, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d14;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_1032a3b0));
    }
    self->f_34_4 = (float)((float)x0);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t16 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        edx = t17;
        l_28.f_0 = (uintptr_t)(&l_20);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t18 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), ((struct o_101cdd90_v101 *)pnx_callee_eax));
        }
        t19 = (*out_edx);
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = (*out_esi);
            t20 = ((XI_AT(-44) XiDancerActor_CXiDancerActor_SetPosition((struct o_100ab830_0 *)t18, (struct o_100ab830_1 *)(&l_20), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        l_28.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        {
            pnx_callee_eax = t20;
            t21 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), ((struct o_101cdf50_v223 *)pnx_callee_eax));
        }
        t22 = (*out_edx);
        t23 = ((XI_AT(-44) XiDancerActor_CXiDancerActor_SetAnglesWrapped((struct o_100ab880_0 *)t21, (struct o_10052800_0 *)(&l_10), reg_eax, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        eax = t23;
    }
    *out_esi = l_24.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_spin_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) YkFurniture_spin_step((struct o_101ce6a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
