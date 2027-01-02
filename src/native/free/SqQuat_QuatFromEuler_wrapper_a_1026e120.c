/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e120 */
#define XI_TYPED
#include "SqQuat_QuatFromEuler_wrapper_a_1026e120.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"

void SqQuat_QuatFromEuler_wrapper_a(uint32_t param_1, struct o_1003f8a0_v79 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = param_2->f_8;
    t2 = param_2->f_4;
    *out_eax = param_2->f_0;
    *out_edx = t2;
    t3 = param_2->f_0;
    SqQuat_QuatFromEuler(param_1 + 0x68u, xi_as_f32(t3), xi_as_f32(t2), xi_as_f32(t1), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = 0u;
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_QuatFromEuler_wrapper_a(a0, a1, a2, a3, a4) SqQuat_QuatFromEuler_wrapper_a((a0), (struct o_1003f8a0_v79 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
