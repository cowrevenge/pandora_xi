/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101880c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMap_SetRecord_101880c0.h"
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00.h"
#include "ZoneMap_ApplyColors_10188190.h"
#include "ZoneMap_GetFloatRef1CPlus4_10186fe0.h"
#include "ZoneMap_GetFloatRef1CPlus8_10186ff0.h"
#include "camera_manager_set_far_clip_10014e80.h"
#include "camera_manager_set_fog_far_10014ed0.h"
#include "camera_manager_set_fog_near_10014eb0.h"
#include "camera_manager_set_near_clip_10014e60.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ZoneMap_SetRecord(struct o_101880c0_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d13;
    double d25;
    double d30;
    double d4;
    double d8;
    uintptr_t edi;
    struct o_101880c0_2 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t31;
    struct o_101880c0_t32 *t32;
    uintptr_t t33;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = ((struct o_101880c0_2 *)arg_0x4);
    t2 = (uintptr_t)((struct o_101880c0_2 *)arg_0x4);
    *(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = (struct o_101880c0_t32 *)t1;
    if (t2 != 0)
    {
        edi = (uintptr_t)t1;
    }
    else
    {
        *(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = (struct o_101880c0_t32 *)(&g_1065ca58);
        edi = (uintptr_t)(&g_1065ca58);
    }
    *(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = (struct o_101880c0_t32 *)((struct o_101880c0_v5 *)edi);
    self->a_0[0].f_1c = (uintptr_t)(&((struct o_101880c0_v5 *)edi)->p_4c);
    t3 = ((struct o_101880c0_v5 *)edi)->f_3a;
    arg_0x4 = t3;
    *out_ecx = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = ((struct o_101880c0_v5 *)edi)->f_39;
    arg_0x4 = t7;
    *out_ecx = t6;
    *out_edx = t7;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    t12 = ((struct o_101880c0_v5 *)edi)->f_38;
    arg_0x4 = t12;
    *out_ecx = t10;
    *out_edx = t11;
    d13 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = reg_eax;
        t17 = (SetDefault_9XiWeatherFP9XiWeather_shared_step(t14, t9, t5, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t18 = (*(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)))->f_3c;
    *out_edx = t18;
    camera_manager_set_far_clip(xi_as_f32((uint32_t)t18));
    t19 = (*out_edx);
    t20 = (*(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30)))->f_40;
    *out_edx = t19;
    camera_manager_set_near_clip(xi_as_f32(t20));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = ZoneMap_GetFloatRef1CPlus8((struct o_10186fe0_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    d25 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t24;
    camera_manager_set_fog_near(xi_as_f32(cow_f2bits((double)((float)d25))));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = ZoneMap_GetFloatRef1CPlus4((struct o_10186fe0_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    t31 = camera_manager_set_fog_far(xi_as_f32(cow_f2bits((double)((float)d30))));
    t32 = *(struct o_101880c0_t32 **)((unsigned char *)self + XI_BY(0x18, 0x30));
    t33 = ZoneMap_ApplyColors((struct o_10188190_0 *)self, (uintptr_t)t32, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    return t33;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_SetRecord(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)ZoneMap_SetRecord((struct o_101880c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
