/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cdd90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "XiModelActor_fn_100c3ff0_100c3ff0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_SetPosInt_compute_helper_101cce50.h"
#include "YkFurniture_SetPosInt_shared_step_101cce90.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"
#include "fn_10026e90_10026e90.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkFurniture_SetPosInt(uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101cdd90_v157 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_101cdd90_v157 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    double d11;
    double d15;
    double d19;
    double d23;
    double d24;
    double d25;
    double d28;
    double d31;
    double d47;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_101cdd90_v135 *t39;
    struct o_101cdd90_v69 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t48;
    struct o_101cdd90_v112 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10003890_v392 *t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (uint32_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)self);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_edi;
        l_20.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (YkFurniture_SetPosInt_compute_helper(eax, &pnx_callee_eax), ((struct o_10003890_v392 *)pnx_callee_eax));
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_ecx = t9;
        *out_edx = t10;
        d11 = xi_fr(pnx_fcw, ((double)((int32_t)arg3)) - ((double)t8->f_4));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        *out_ecx = t13;
        *out_edx = t14;
        d15 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x10)) - ((double)t8->f_8));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t17 = (*out_ecx);
        t18 = (uint32_t)(*out_edx);
        arg_0x10 = t16;
        *out_edx = t18;
        d19 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - ((double)t8->f_0));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t21 = (*out_edx);
        arg_0x4 = t20;
        t22 = (uint32_t)arg_0x4;
        arg_0x4 = -t12;
        ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0x3f800000u;
        d23 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t22)) * ((double)g_10329a30)));
        l_10.f_0 = (float)((float)d23);
        d24 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10337e28)));
        *((float *)&l_10.a_4[0]) = (float)((float)d24);
        d25 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)g_10329a30)));
        *((float *)&l_10.a_4[1]) = (float)((float)d25);
        *out_edx = t21;
        {
            pnx_callee_eax = (*out_eax);
            t26 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t27 = (*out_edx);
        arg_0x10 = t26;
        d28 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x10)) * ((double)g_1032b15c)) + ((double)l_10.f_0)));
        l_10.f_0 = (float)((float)d28);
        *out_edx = t27;
        {
            pnx_callee_eax = (*out_eax);
            t29 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t30 = (*out_edx);
        arg_0x10 = t29;
        d31 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x10)) * ((double)g_1032b15c)) + ((double)(*((float *)&l_10.a_4[1])))));
        *((float *)&l_10.a_4[1]) = (float)((float)d31);
        eax = t29;
        edx = t30;
    }
    else
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        l_18.f_0 = eax;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (YkFurniture_SetPosInt_shared_step(eax, &pnx_callee_eax), ((struct o_101cdd90_v69 *)pnx_callee_eax));
        }
        t5 = *(uintptr_t *)((unsigned char *)t4 + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28));
        *(uint32_t *)&l_10.f_0 = (uint32_t)t5;
        t6 = *(uintptr_t *)((unsigned char *)t4 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28));
        *(uint32_t *)&(*((float *)&l_10.a_4[0])) = (uint32_t)t6;
        t7 = *(uintptr_t *)((unsigned char *)t4 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28));
        *(uint32_t *)&(*((float *)&l_10.a_4[1])) = (uint32_t)t7;
        ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = 0x3f800000u;
        eax = (uintptr_t)(((unsigned char *)t4 + ((int32_t)((uint32_t)arg2)) * XI_BY(16, 28)));
        edx = t7;
        loc_10 = t5;
        loc_c = t6;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t32 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t33 = (*out_edx);
    if (t32 == 0)
    {
        eax = t32;
        edx = t33;
        goto L_101cde9d;
    }
    eax = t32;
    edx = t33;
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t34 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
L_101cded0:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-28) XiDancerActor_CXiDancerActor_SetPosition((struct o_100ab830_0 *)((struct o_101cdd90_v101 *)eax), (struct o_100ab830_1 *)(&l_10), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    edx = t46;
L_101cded7:;
    if (((struct o_101cdd90_0 *)self)->a_0[0].f_64 != 0)
    {
        eax = (uintptr_t)((struct o_101cdd90_0 *)self)->a_0[0].f_64;
        l_18.f_0 = (uintptr_t)(&l_10);
        l_1c.f_0 = (uint32_t)((uint32_t)eax + 0x34u);
        d47 = (double)((float)xi_fr(pnx_fcw, ((double)(*((float *)&l_10.a_4[0]))) - ((double)g_1032b15c)));
        *((float *)&l_10.a_4[0]) = (float)((float)d47);
        fn_10026e90((struct o_10026e90_0 *)(eax + 52), (struct o_10026e90_1 *)(&l_10), out_edx);
        t48 = *(uint32_t *)&l_10.f_0;
        t49 = ((struct o_101cdd90_0 *)self)->a_0[0].f_64;
        t49->f_734 = t48;
        t50 = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
        t49->f_738 = t50;
        t51 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
        t49->f_73c = t51;
        t52 = ((struct o_100013c0_t3 *)&l_10.p_c)->f_0;
        t49->f_740 = t52;
    }
    *out_esi = l_14.f_0;
    return;
L_101cde9d:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t36 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        goto L_101cdebb;
    }
    eax = t36;
    ecx = t37;
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = eax;
        t39 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)ecx, &pnx_callee_eax), ((struct o_101cdd90_v135 *)pnx_callee_eax));
    }
    t40 = (*out_edx);
    *out_edx = t40;
    {
        pnx_callee_edi = reg_edi;
        ((XI_AT(-28) XiModelActor_fn_100c3ff0((struct o_100c3ff0_0 *)t39, (struct o_100c3ff0_1 *)(&l_10), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    edx = t41;
    goto L_101cded7;
L_101cdebb:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t42 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (t42 == 0)
    {
        edx = t43;
        goto L_101cded7;
    }
    edx = t43;
    l_18.f_0 = (uintptr_t)(&l_10);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&l_10);
        t44 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    goto L_101cded0;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetPosInt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a7) YkFurniture_SetPosInt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
