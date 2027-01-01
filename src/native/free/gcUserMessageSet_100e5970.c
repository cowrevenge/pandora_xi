/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5970 */
#define XI_TYPED
#include "gcUserMessageSet_100e5970.h"
#include "gcUserMessageSetWithType_100e5980.h"

void gcUserMessageSet(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) gcUserMessageSetWithType(1u, param_1, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcUserMessageSet(a0, a1, a2, a3, a4) (XI_SP(a1) gcUserMessageSet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
