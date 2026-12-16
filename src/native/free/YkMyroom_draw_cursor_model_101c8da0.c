/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_draw_cursor_model_101c8da0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "app_get_view_matrix_10015220.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"

void YkMyroom_draw_cursor_model(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[312];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 272;
double d28;
    double d31;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;

    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-208)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t5;
    t6 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x100u));
    *out_edx = t7;
    t8 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u), 0u);
    t9 = machine_edx;
    t10 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_edx = arg1;
    t11 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, arg1));
    t12 = in_ecx;
    t13 = machine_edx;
    *out_edx = t13;
    t14 = (app_get_view_matrix(&pnx_callee_eax), 0u);
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(2u));
    *out_edx = t15;
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, t14, (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u), 0u);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = t16;
    t17 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u), 0u);
    t18 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    (XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))), 0u, 0u, 0u, 0x3f800000u), 0u);
    t19 = in_ecx;
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-228)));
    t20 = (project_world_to_screen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-236)));
    t22 = (Gfx_NdcToScreen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-208)));
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u), 0u);
    t23 = machine_edx;
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = t23;
    t24 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t25 = (KO_MapLocation_fn_1000bd50(t24, 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), t24, 0u), 0u);
    t26 = in_ecx;
    t27 = machine_edx;
    *out_edx = t27;
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-208)) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t30 = machine_edx;
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t29));
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)t32));
    *out_edx = arg3;
    t33 = (MathVector_Nop(), 0u);
    t34 = machine_edx;
    *out_edx = t34;
    t35 = (MathVector_Nop(), 0u);
    t36 = machine_edx;
    (MathVector_Nop(), 0u);
    return;
}
