/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_apply_to_current_camera_1001e410.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "camera_manager_get_current_camera_10015250.h"

void YmCameraManager_YmCameraManager_apply_to_current_camera(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        esi = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg3));
        pnx_esp = pnx_sp0_src - 0x10u;
        (Camera_SetPosition(esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(arg6));
        *out_eax = arg6;
        *out_edx = arg5;
        t3 = (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, esi, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
