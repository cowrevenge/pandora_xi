/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181ba0 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource_10181ba0.h"
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_10173c10.h"

uint32_t VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return ((XI_AT(0) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject((void *)(self + 213808), (struct o_10173c10_1 *)arg_0x4, 0u, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(a0, a1, a2, a3, a4) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
