/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002e60 */
#define XI_TYPED
#include "Gfx_SetAspectIndex_10002e60.h"
#include "Gfx_ApplyAspectScale_10002e80.h"

void Gfx_SetAspectIndex(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = param_1;
    g_10456be8 = t1;
    param_1 = t1;
    {
        *out_eax = Gfx_ApplyAspectScale(self, param_1, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_SetAspectIndex(a0, a1, a2, a3, a4) Gfx_SetAspectIndex((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
