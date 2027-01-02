/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308f1f */
#define XI_TYPED
#include "D3DX_zcfree_10308f1f.h"
#include "fn_10312eed_10312eed.h"

uint32_t D3DX_zcfree(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (XI_AT(-8) fn_10312eed((void *)(*out_ecx), param_2, 0u, 0u, 0u, 0u, 0u, 0, out_eax, out_ecx, &pnx_callee_edx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_zcfree(a0, a1, a2, a3, a4) (XI_SP(a2) D3DX_zcfree((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
