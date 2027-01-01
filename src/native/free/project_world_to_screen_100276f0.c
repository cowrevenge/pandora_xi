/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100276f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "project_world_to_screen_100276f0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"

void project_world_to_screen(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), &pnx_callee_eax), pnx_callee_eax); }
    t1 = (*out_edx);
    *out_edx = t1;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    { pnx_callee_eax = (*out_eax); (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x100u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    *out_edx = t3;
    t4 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(2u));
    t6 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(3u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t7;
    t8 = KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xccu), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t10 = KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xccu), &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t11 = (*out_ecx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
    *out_edx = arg2;
    t12 = fn_10026e90(arg1, arg2, out_edx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_edx = t13;
    t14 = Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), arg1, 0u, (pnx_sp0_src - 0xccu), &pnx_callee_st, &pnx_callee_top, 0x27fu);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = MathVector_Nop();
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = MathVector_Nop();
    t19 = (*out_edx);
    MathVector_Nop();
    return;
}
