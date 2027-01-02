/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_Close_wrapper_101fb310.h"
#include "YkWndMapMain_Close_101fa420.h"

uintptr_t YkWndMapMain_YkWndMapMain_Close_wrapper(struct o_101fb310_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if ((*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) != 0)
    {
        (*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_7c = (uintptr_t)c_101f7b40;
    }
    return ((XI_AT(-8) YkWndMapMain_Close((struct o_101fa420_0 *)(*out_ecx), 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_Close_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndMapMain_YkWndMapMain_Close_wrapper((struct o_101fb310_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
