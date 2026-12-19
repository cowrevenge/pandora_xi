/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001edf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_set_position_xyz_1001edf0.h"
#include "Vec3_Set_10026e50.h"
#include "YmCameraManager_YmCameraManager_rotate_view_x_1001ed40.h"

void YmCameraManager_YmCameraManager_set_position_xyz(struct YmCameraManager *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = (Vec3_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), arg1, arg2, arg3), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    (YmCameraManager_YmCameraManager_rotate_view_x(XI_PTRP(struct YmCameraManager *, self), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, (*out_edx), in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
