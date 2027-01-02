/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SetDefault_9XiWeatherFP9XiWeather_native_1018b010.h"
#include "Camera_SetClearColorRGB_10014d90.h"
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00.h"
#include "XiWeather___as_1018a760.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "ZoneMap_GetCurrent_10188900.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "camera_manager_set_far_clip_10014e80.h"
#include "camera_manager_set_near_clip_10014e60.h"

void SetDefault_9XiWeatherFP9XiWeather_native(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
        goto L_1018b0a3;
    }
    eax = arg_0x4;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XiWeather___as((struct o_1018a760_0 *)(&g_1065ca58), eax, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = ((uint32_t)t1 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_4e));
    t5 = ((uint32_t)t2 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_4d));
    t6 = ((uint32_t)t3 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_4c));
    *out_eax = t4;
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (Camera_SetClearColorRGB(t6, t5, t4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = (t7 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_3a));
    t11 = ((uint32_t)t8 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_39));
    t12 = ((uint32_t)t9 & 0xffffff00u) | (*((uint8_t *)&g_1065ca58.p_38));
    *out_ecx = t11;
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        (SetDefault_9XiWeatherFP9XiWeather_shared_step(t12, t11, t10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    *out_eax = *(uintptr_t *)(r_1065ca58 + XI_BY(0x3c, 0x48));
    *out_edx = t14;
    t15 = (uint32_t)(*(uintptr_t *)(r_1065ca58 + XI_BY(0x3c, 0x48)));
    t16 = camera_manager_set_far_clip(xi_as_f32(t15));
    t17 = (uint32_t)(*out_edx);
    *out_edx = t17;
    t18 = camera_manager_set_near_clip(xi_as_f32(*((uint32_t *)&g_1065ca58.p_40)));
    t19 = (uint32_t)(*out_edx);
    if (g_1065cb04 == 0)
    {
        eax = t18;
    }
    else
    {
        eax = t18;
        ecx = g_1065cb04;
        edx = t19;
        (XI_AT(-8) XiZone_DestroyChildList(ecx, eax, reg_ebx, reg_edi, edx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_edx = t21;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t22 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
        }
        t23 = (*out_edx);
        if (t22 == 0)
        {
            eax = t22;
            goto L_1018b0a1;
        }
        eax = t22;
        edx = t23;
        esi = t22;
    L_1018b08e:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = ZoneMap_SetRecord((struct o_101880c0_0 *)((struct o_1018b010_v69 *)esi), (uintptr_t)(&g_1065ca58), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t25 = (*out_edx);
        if (((struct o_1018b010_v69 *)esi)->a_0[0].f_4 != 0)
        {
            eax = t24;
            edx = t25;
            esi = ((struct o_1018b010_v69 *)esi)->a_0[0].f_4;
            goto L_1018b08e;
        }
        eax = t24;
    }
L_1018b0a1:;
    {
        *out_eax = eax;
        return;
    }
L_1018b0a3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (Camera_SetClearColorRGB(0x80u, 0x80u, 0x80u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (SetDefault_9XiWeatherFP9XiWeather_shared_step(0x80u, 0x80u, 0x80u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    t32 = camera_manager_set_far_clip(xi_as_f32(0x43000000u));
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    arg_0x4 = 0x43000000u;
    *out_edx = t34;
    {
        *out_eax = camera_manager_set_near_clip(xi_as_f32((uint32_t)arg_0x4));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetDefault_9XiWeatherFP9XiWeather_native(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SetDefault_9XiWeatherFP9XiWeather_native((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
