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

uint32_t ZoneMap_SetRecord(unsigned char *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d4);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = xi_ld8(XI_PTR(unsigned char *, edi) + (57));
    arg_0x4 = (uint32_t)(t7);
    *out_ecx = t6;
    *out_edx = t7;
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d8);
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (56));
    arg_0x4 = (uint32_t)(t12);
    *out_ecx = t10;
    *out_edx = t11;
    d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d13);
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = (SetDefault_9XiWeatherFP9XiWeather_shared_step(t14, t9, t5, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (60));
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x8u;
    camera_manager_set_far_clip(t18, t18);
    t19 = (*out_edx);
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (64));
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x14u;
    camera_manager_set_near_clip(t20, t20);
    t21 = (*out_edx);
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x18u;
    t22 = (uint32_t)(uintptr_t)(ZoneMap_GetFloatRef1CPlus8((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, 0u));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t24;
    camera_manager_set_fog_near(cow_f2bits((double)(float)d25), cow_f2bits((double)(float)d25));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)(uintptr_t)(ZoneMap_GetFloatRef1CPlus4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, 0u));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    t31 = camera_manager_set_fog_far(cow_f2bits((double)(float)d30), cow_f2bits((double)(float)d30));
    t32 = xi_ld32(self + (24));
    t33 = (uint32_t)(uintptr_t)(ZoneMap_ApplyColors((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t32, t32, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return t33;
}
