/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetDefault_9XiWeatherFP9XiWeather_native_1018b010.h"
#include "Camera_SetClearColorRGB_10014d90.h"
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00.h"
#include "XiWeather___as_1018a760.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "ZoneMap_GetCurrent_10188900.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "camera_manager_set_far_clip_10014e80.h"
#include "camera_manager_set_near_clip_10014e60.h"

void SetDefault_9XiWeatherFP9XiWeather_native(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_1018b0a3;
    }
    eax = arg_0x4;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiWeather___as(XI_CAST(unsigned char *, 0x1065ca58u), eax, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065caa6u));
    t5 = (t2 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065caa5u));
    t6 = (t3 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065caa4u));
    *out_eax = t4;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (Camera_SetClearColorRGB(t6, t5, t4, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = (t7 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065ca92u));
    t11 = (t8 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065ca91u));
    t12 = (t9 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065ca90u));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x4u;
    (SetDefault_9XiWeatherFP9XiWeather_shared_step(t12, t11, t10, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x1065ca94u));
    *out_edx = t14;
    t15 = (XI_GLOBAL(uint32_t, 0x1065ca94u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = camera_manager_set_far_clip(t15, t15);
    t17 = (*out_edx);
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t18 = camera_manager_set_near_clip((XI_GLOBAL(uint32_t, 0x1065ca98u)), (XI_GLOBAL(uint32_t, 0x1065ca98u)));
    t19 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u)
    {
        eax = t18;
    }
    else
    {
        eax = t18;
        ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        edx = t19;
        pnx_esp = pnx_sp0_src - 0x20u;
        (XiZone_DestroyChildList(XI_CAST(unsigned char *, ecx), eax, 0u, 0u, edx, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_edx = t21;
        t22 = (ZoneMap_GetCurrent(out_eax), (*out_eax));
        t23 = (*out_edx);
        if (t22 == 0u)
        {
            eax = t22;
            goto L_1018b0a1;
        }
        eax = t22;
        edx = t23;
        esi = t22;
L_1018b08e: ;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t24 = (ZoneMap_SetRecord(XI_CAST(unsigned char *, esi), 0x1065ca58u, 0x1065ca58u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = t24;
            edx = t25;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1018b08e;
        }
        eax = t24;
    }
L_1018b0a1: ;
    return;
L_1018b0a3: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t26 = (Camera_SetClearColorRGB(0x80u, 0x80u, 0x80u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    pnx_esp = pnx_sp0_src - 0x4u;
    t29 = (SetDefault_9XiWeatherFP9XiWeather_shared_step(0x80u, 0x80u, 0x80u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    pnx_esp = pnx_sp0_src - 0x10u;
    t32 = camera_manager_set_far_clip(0x43000000u, 0x43000000u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    arg_0x4 = (uint32_t)(0x43000000u);
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_edx = t34;
    camera_manager_set_near_clip(t33, arg_0x4); return;
}
