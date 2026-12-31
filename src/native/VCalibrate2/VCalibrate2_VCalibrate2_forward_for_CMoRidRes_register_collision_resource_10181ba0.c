/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181ba0 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource_10181ba0.h"

/* not converted yet: VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject */
#ifdef XI_JUDGE32
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_10173c10.h"
#ifdef XI_STACK
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(sp, ...) (VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject)(__VA_ARGS__)
#endif
void VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject(0, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10181ba0_3 *)(*out_edx)), 0u, in_eax, 0u, 0u, 0u, (uintptr_t)((struct o_10181ba0_3 *)(*out_edx)), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
    return;
}

#undef VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(a0, a1, a2, a3) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
