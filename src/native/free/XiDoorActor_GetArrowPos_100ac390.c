/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_GetArrowPos_100ac390.h"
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

uint32_t XiDoorActor_GetArrowPos(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[300];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 260;
double d39;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ac493u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; goto E_100ac493;
    case 0x100ac4b8u: eax = in_eax; edx = machine_edx; in_esi = machine_esi; goto E_100ac4b8;
    default: break;
    }
E_100ac390:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-232), xi_ld32(pnx_sp0 + (-196)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))))((uint32_t)(uintptr_t)(self)));
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
    *out_edx = t4;
    t5 = (fn_10026e90(arg1, t2, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    t7 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    t11 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), &pnx_callee_eax), 0u);
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    t13 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u), 0u);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    t14 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u), 0u);
    t15 = machine_edx;
    *out_edx = t15;
    t16 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = t17;
    t18 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, arg1));
    t19 = in_ecx;
    t20 = machine_edx;
    *out_edx = t20;
    t21 = (app_get_view_matrix(&pnx_callee_eax), 0u);
    t22 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    *out_edx = t22;
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, t21, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t23 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = t23;
    t24 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t25 = (KO_MapLocation_fn_1000bd50(t24, 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), t24, edx), 0u);
    t26 = in_ecx;
    t27 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg1));
    *out_ecx = t26;
    *out_edx = t27;
    t28 = (XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, arg1), 0u, 0u, 0u, 0x3f800000u), 0u);
    t29 = in_ecx;
    t30 = machine_edx;
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg1));
    *out_ecx = t29;
    *out_edx = t30;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-216)));
    t31 = (project_world_to_screen(arg1, arg1, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t32 = in_ecx;
    t33 = machine_edx;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(arg1));
    *out_edx = t33;
    xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-224)));
    t34 = (Gfx_NdcToScreen(arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t35 = machine_edx;
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-196)));
    t36 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    t37 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    t38 = machine_edx;
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (!(d39 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t37 & 0xffff0000u) | (uint16_t)xi_fsw(d39, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t38;
        goto L_100ac4b8;
    }
    eax = (t37 & 0xffff0000u) | (uint16_t)xi_fsw(d39, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t38;
E_100ac493:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-192)));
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
    return t44 & 0xffffff00u;
L_100ac4b8: ;
E_100ac4b8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t46 = (MathVector_Nop(), 0u);
    t47 = machine_edx;
    *out_edx = t47;
    t48 = (MathVector_Nop(), 0u);
    t49 = machine_edx;
    *out_edx = t49;
    t50 = (MathVector_Nop(), 0u);
    t51 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t51;
    return (t50 & 0xffffff00u) | 1u;
    return eax;
}
