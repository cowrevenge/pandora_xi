/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_return_false_vslot160_100d0740.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "app_get_view_matrix_10015220.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_return_false_vslot160(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[300];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 260;
double d33;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d0831u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; goto E_100d0831;
    case 0x100d0856u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; goto E_100d0856;
    default: break;
    }
E_100d0740:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-232), xi_ld32(pnx_sp0 + (-196)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-192)), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t5;
    t6 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_edx = t7;
    t8 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    t10 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = t11;
    t12 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, arg1));
    t13 = in_ecx;
    t14 = machine_edx;
    *out_edx = t14;
    t15 = (app_get_view_matrix(&pnx_callee_eax), 0u);
    t16 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    t17 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, t15, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    t18 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t19 = (KO_MapLocation_fn_1000bd50(t18, 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), t18, edx), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg1));
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, arg1), 0u, 0u, 0u, 0x3f800000u), 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg1));
    *out_ecx = t23;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-216)));
    t25 = (project_world_to_screen(arg1, arg1, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t26 = in_ecx;
    t27 = machine_edx;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(arg1));
    *out_edx = t27;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    (Gfx_NdcToScreen(arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t28 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t28;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-196)));
    t29 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t30 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_edx = t30;
    t31 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t32 = machine_edx;
    d33 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (!(d33 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t31 & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t32;
        goto L_100d0856;
    }
    eax = (t31 & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t32;
E_100d0831:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-192)));
    t34 = (MathVector_Nop(), 0u);
    t35 = machine_edx;
    *out_edx = t35;
    t36 = (MathVector_Nop(), 0u);
    t37 = machine_edx;
    *out_edx = t37;
    t38 = (MathVector_Nop(), 0u);
    t39 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t39;
    return t38 & 0xffffff00u;
L_100d0856: ;
E_100d0856:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t40 = (MathVector_Nop(), 0u);
    t41 = machine_edx;
    *out_edx = t41;
    t42 = (MathVector_Nop(), 0u);
    t43 = machine_edx;
    *out_edx = t43;
    t44 = (MathVector_Nop(), 0u);
    t45 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t45;
    return (t44 & 0xffffff00u) | 1u;
    return eax;
}
