/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "config_get_value_10193850.h"

void XiActor_EnableUserControlCamera(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    XI_GLOBAL(uint8_t, 0x10351220u) = (uint8_t)(1u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103581dcu))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x103581e0u))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103581e4u))));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103581e8u))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103581e8u));
        *out_edx = (XI_GLOBAL(uint32_t, 0x103581e4u));
        t4 = (XI_GLOBAL(uint32_t, 0x103581e8u));
        t5 = (XI_GLOBAL(uint32_t, 0x103581e4u));
        pnx_esp = pnx_sp0_src - 0x14u;
        t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x14u;
        t8 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t9 = (*out_edx);
        *out_edx = t9;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t10 = (Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t8), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), xi_ld32(pnx_sp0 + (-24)), in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_esi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        t13 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t13) + (164), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, t13) + (138), (uint8_t)(1u));
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        goto L_1008429f;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x438c0000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x438c0000u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = (YmDB_SetProjection(0x438c0000u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1008429f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x49u));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t17 = (config_get_value(0x49u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)(double)(int32_t)t17));
    t19 = cow_f2bits((double)(float)(double)(int32_t)t17);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
    t20 = (YmDB_SetProjection(t19, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
