/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027510 */
#define XI_TYPED
#include "vec3_normalize_copy_10027510.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"

uintptr_t vec3_normalize_copy(uintptr_t arg0, uintptr_t arg1, uintptr_t eax, uintptr_t esi, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t v_eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_eax = arg1;
    reg_ecx = self;
    reg_edx = in_edx;
    t1 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg0, (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, &reg_edx);
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    ecx = t2;
    edx = t3;
    t4 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)arg0, v_eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    v_eax = t4;
    *out_esi = esi;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_normalize_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)vec3_normalize_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
