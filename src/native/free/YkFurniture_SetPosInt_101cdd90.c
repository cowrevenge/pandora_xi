/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cdd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "free_ftol_10311c6c_10311c6c.h"

void YkFurniture_SetPosInt(unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d11;
    double d15;
    double d19;
    double d23;
    double d24;
    double d25;
    double d28;
    double d31;
    double d47;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(YkFurniture_CanHang((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        t8 = (YkFurniture_SetPosInt_compute_helper(eax, &pnx_callee_eax), 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        *out_ecx = t9;
        *out_edx = t10;
        d11 = xi_fr(pnx_fcw, (double)(int32_t)arg3 - (double)xi_ldf32(XI_PTR(unsigned char *, t8) + (4)));
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t13 = in_ecx;
        t14 = machine_edx;
        *out_ecx = t13;
        *out_edx = t14;
        d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 - (double)xi_ldf32(XI_PTR(unsigned char *, t8) + (8)));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t17 = in_ecx;
        t18 = machine_edx;
        arg_0x10 = (uint32_t)(t16);
        *out_edx = t18;
        d19 = xi_fr(pnx_fcw, (double)(int32_t)arg2 - (double)xi_ldf32(XI_PTR(unsigned char *, t8) + (0)));
        xi_fpush(pnx_st, pnx_top, d19);
        t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t21 = machine_edx;
        arg_0x4 = (uint32_t)(t20);
        t22 = arg_0x4;
        arg_0x4 = (uint32_t)(-t12);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
        d23 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t22 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d23));
        d24 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10337e28u)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d24));
        d25 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d25));
        *out_edx = t21;
    t26 = (uint32_t)(uintptr_t)((YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t27 = machine_edx;
        arg_0x10 = (uint32_t)(t26);
        d28 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu))) + (double)xi_ldf32(pnx_sp0 + (-16)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d28));
        *out_edx = t27;
    t29 = (uint32_t)(uintptr_t)((YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t30 = machine_edx;
        arg_0x10 = (uint32_t)(t29);
        d31 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu))) + (double)xi_ldf32(pnx_sp0 + (-8)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d31));
        eax = t29;
        edx = t30;
    }
    else
    {
        eax = arg_0x4;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t4 = (YkFurniture_SetPosInt_shared_step(eax, &pnx_callee_eax), 0u);
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + t4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + t4 + 4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x10u + t4 + 8u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
        eax = arg2 * 0x10u + t4;
        edx = t7;
        loc_10 = t5;
        loc_c = t6;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t32 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t33 = machine_edx;
    if (t32 == 0u)
    {
        eax = t32;
        edx = t33;
        goto L_101cde9d;
    }
    eax = t32;
    edx = t33;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t34 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t35 = machine_edx;
    eax = t34;
    edx = t35;
L_101cded0: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    (XiDancerActor_CXiDancerActor_SetPosition(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, eax, edx), 0u);
    t46 = machine_edx;
    edx = t46;
L_101cded7: ;
    if (xi_ld32(self + (100)) != 0u)
    {
        eax = xi_ld32(self + (100));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + 0x34u));
        d47 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(uint32_t, 0x1032b15cu)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d47));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (fn_10026e90(eax + 0x34u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_edx), 0u);
        t48 = xi_ld32(pnx_sp0 + (-16));
        t49 = xi_ld32(self + (100));
        xi_st32(XI_PTR(unsigned char *, t49) + (1844), (uint32_t)(t48));
        t50 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, t49) + (1848), (uint32_t)(t50));
        t51 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, t49) + (1852), (uint32_t)(t51));
        t52 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, t49) + (1856), (uint32_t)(t52));
    }
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    return;
L_101cde9d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t36 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_first_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t37 = in_ecx;
    t38 = machine_edx;
    if (t36 == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        goto L_101cdebb;
    }
    eax = t36;
    ecx = t37;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t39 = (YkFurniture_YkFurniture_get_first_actor_model(ecx, &pnx_callee_eax), 0u);
    t40 = machine_edx;
    *out_edx = t40;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    (XiModelActor_fn_100c3ff0(XI_CAST(uint32_t *, t39), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), eax, t39, edx), 0u);
    t41 = machine_edx;
    edx = t41;
    goto L_101cded7;
L_101cdebb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t42 = (YkFurniture_YkFurniture_get_second_actor_model(ecx, &pnx_callee_eax), 0u);
    t43 = machine_edx;
    if (t42 == 0u)
    {
        edx = t43;
        goto L_101cded7;
    }
    edx = t43;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t44 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_second_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t45 = machine_edx;
    eax = t44;
    edx = t45;
    goto L_101cded0;
}
