/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100266c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dbg_DrawAxesAt_100266c0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t Dbg_DrawAxesAt(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[312];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 272;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-224)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_eax), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), &pnx_callee_eax), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t5;
    t6 = (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0u), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(arg1));
    t10 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), XI_CAST(uint32_t *, arg1));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), (XI_GLOBAL(uint32_t, 0x1045666cu)), (*out_edx)), 0u);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x80800000u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80800000u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x42u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t12));
    *out_eax = t12;
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0x42u);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-224)), 0x10u, 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x80008000u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80008000u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x42u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t15));
    *out_eax = t15;
    t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0x42u);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-224)), 0x10u, 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x80000080u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80000080u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x42u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t18));
    *out_eax = t18;
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 0x42u);
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(2u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-224)), 0x10u, 0u, 0u, 0u, (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t20;
    t21 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (XI_GLOBAL(uint32_t, 0x1045666cu)), (*out_edx)), 0u);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (MathVector_Nop(), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (MathVector_Nop(), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (MathVector_Nop(), 0u);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
    return 0u;
}
