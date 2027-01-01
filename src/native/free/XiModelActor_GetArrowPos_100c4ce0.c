/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_GetArrowPos_100c4ce0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "app_get_view_matrix_10015220.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"
#include "vec3_add_in_place_10026ef0.h"

uint32_t XiModelActor_GetArrowPos(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d42;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100c4dfbu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100c4dfb;
    case 0x100c4e20u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100c4e20;
    default: break;
    }

    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xc8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg1));
    *out_ecx = t3;
    *out_edx = t4;
    t5 = fn_10026e90(arg1, t2, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x754u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg1));
    *out_edx = t7;
    vec3_add_in_place(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x754u)); t8 = 0u;
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(0x3f800000u));
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t10 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t11 = (*out_edx);
    *out_edx = t11;
    { pnx_callee_eax = (*out_eax); t12 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_edx);
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); t14 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), &pnx_callee_eax), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    t16 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    t17 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
    *out_edx = t20;
    t21 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), XI_CAST(uint32_t *, arg1));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    { pnx_callee_eax = (*out_eax); t24 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax); }
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    *out_edx = t25;
    KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, t24, out_ecx, out_edx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    *out_edx = t26;
    t27 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t28 = KO_MapLocation_fn_1000bd50(t27, 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), out_ecx, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg1));
    *out_ecx = t29;
    *out_edx = t30;
    t31 = XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, arg1), 0u, 0u, 0u, 0x3f800000u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(arg1));
    *out_ecx = t32;
    *out_edx = t33;
    t34 = (project_world_to_screen(arg1, arg1, (*out_edx), (*out_esi), (pnx_sp0_src - 0xe8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
    *out_edx = t36;
    t37 = Gfx_NdcToScreen(arg1, (pnx_sp0_src - 0xecu), pnx_st, pnx_top, pnx_fcw);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(2u));
    t39 = KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    t40 = KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), out_ecx, out_edx);
    t41 = (*out_edx);
    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0xcu));
    if (!(d42 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t40 & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t41;
        goto L_100c4e20;
    }
    eax = (t40 & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t41;
    E_100c4dfb: ;
    *out_eax = eax;
    *out_edx = edx;
    t43 = MathVector_Nop();
    t44 = (*out_edx);
    *out_edx = t44;
    t45 = MathVector_Nop();
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = MathVector_Nop();
    t48 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t48;
    return t47 & 0xffffff00u;
L_100c4e20: ;
    E_100c4e20: ;
    *out_eax = eax;
    *out_edx = edx;
    t49 = MathVector_Nop();
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = MathVector_Nop();
    t52 = (*out_edx);
    *out_edx = t52;
    t53 = MathVector_Nop();
    t54 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t54;
    return (t53 & 0xffffff00u) | 1u;
}
