/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021500 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_call_helper_b_10021500.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"

uintptr_t YmCameraManager_YmCameraManager_call_helper_b(struct x_YmCameraManager *self, uintptr_t arg0, uint32_t arg1, uint32_t entry_esi, uint32_t esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = arg0;
    reg_edx = in_edx;
    t1 = (XI_AT(-12) Camera_SetTargetIfMoved((struct o_1001e780_0 *)self, arg0, reg_edi, (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_eax = eax;
    reg_edx = edx;
    t3 = (XI_AT(-12) YmCameraManager_CloseUp((struct o_1001ecb0_0 *)self, reg_ebx, reg_edi, reg_edx, (*out_esi), xi_as_f32(arg1), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx));
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    *out_esi = entry_esi;
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_call_helper_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YmCameraManager_YmCameraManager_call_helper_b((struct x_YmCameraManager *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
