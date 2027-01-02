/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027660 */
#define XI_TYPED
#include "YmCameraManager_logic_small_10027660.h"
#include "vec3_float_math_small_n_100275a0.h"

void YmCameraManager_logic_small(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x0;
    *out_eax = param_2;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) vec3_float_math_small_n(param_1, param_2, pnx_st, pnx_top, 0x27fu));
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) YmCameraManager_logic_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (a7)))
