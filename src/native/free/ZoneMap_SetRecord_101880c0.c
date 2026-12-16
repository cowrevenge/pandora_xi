/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101880c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_SetRecord_101880c0.h"
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00.h"
#include "ZoneMap_ApplyColors_10188190.h"
#include "ZoneMap_GetFloatRef1CPlus4_10186fe0.h"
#include "ZoneMap_GetFloatRef1CPlus8_10186ff0.h"
#include "camera_manager_set_far_clip_10014e80.h"
#include "camera_manager_set_fog_far_10014ed0.h"
#include "camera_manager_set_fog_near_10014eb0.h"
#include "camera_manager_set_near_clip_10014e60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void ZoneMap_SetRecord(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d25;
    double d30;
    double d4;
    double d8;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = arg_0x4;
    t2 = arg_0x4;
    xi_st32(self + (24), (uint32_t)(t1));
    if (t2 != 0u)
    {
        edi = t1;
    }
    else
    {
        xi_st32(self + (24), (uint32_t)(0x1065ca58u));
        edi = 0x1065ca58u;
    }
    xi_st32(self + (24), (uint32_t)(edi));
    xi_st32(self + (28), (uint32_t)(edi + 0x4cu));
    t3 = xi_ld8(XI_PTR(unsigned char *, edi) + (58));
    arg_0x4 = (uint32_t)(t3);
    *out_ecx = t3;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = xi_ld8(XI_PTR(unsigned char *, edi) + (57));
    arg_0x4 = (uint32_t)(t7);
    *out_ecx = t6;
    *out_edx = t7;
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = in_edx;
    t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (56));
    arg_0x4 = (uint32_t)(t12);
    *out_ecx = t10;
    *out_edx = t11;
    d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d13);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t15 = in_ecx;
    t16 = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t17 = (SetDefault_9XiWeatherFP9XiWeather_shared_step(t14, t9, t5, 0u, 0u), 0u);
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (60));
    *out_edx = t18;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    (camera_manager_set_far_clip(t18), 0u);
    t19 = in_edx;
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (64));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (camera_manager_set_near_clip(t20), 0u);
    t21 = in_edx;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t22 = (uint32_t)(uintptr_t)(ZoneMap_GetFloatRef1CPlus8((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t23 = in_ecx;
    t24 = in_edx;
    d25 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t24;
    (camera_manager_set_fog_near(cow_f2bits((double)(float)d25)), 0u);
    t26 = in_edx;
    *out_edx = t26;
    t27 = (uint32_t)(uintptr_t)(ZoneMap_GetFloatRef1CPlus4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t28 = in_ecx;
    t29 = in_edx;
    d30 = xi_fpop(pnx_st, pnx_top);
    t31 = (camera_manager_set_fog_far(cow_f2bits((double)(float)d30)), 0u);
    t32 = xi_ld32(self + (24));
    t33 = (uint32_t)(uintptr_t)((ZoneMap_ApplyColors((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t32, 0u, t32, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u));
    return;
}
