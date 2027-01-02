/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7ee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndConquestMain_OnInitialUpdatePrimitive_101e7ee0.h"
#include "OnDrawCalc_fn_101ee440_101ee440.h"

uintptr_t YkWndConquestMain_OnInitialUpdatePrimitive(struct o_101e7ee0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_101e7ee0_v3 *t1;
    t1 = *(struct o_101e7ee0_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    t1->f_86 = (uint8_t)0u;
    {
        *out_edx = in_edx;
        return (XI_AT(0) OnDrawCalc_fn_101ee440((struct o_101ee440_0 *)param_1, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndConquestMain_OnInitialUpdatePrimitive((struct o_101e7ee0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
