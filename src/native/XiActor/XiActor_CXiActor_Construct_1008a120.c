/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a120 */
#define XI_TYPED
#include "XiActor_CXiActor_Construct_1008a120.h"

/* not converted yet: XiAtelBuff_Reset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_Reset_1008a350.h"
#define XiAtelBuff_Reset(a0, a1, a2, a3, a5, a6) (XiAtelBuff_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiAtelBuff_Reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiActor_CXiActor_Construct(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    ((struct o_1008a120_0 *)param_1)->f_0 = (uintptr_t)c_1032d69c;
    (XiAtelBuff_Reset(param_1, 0, 0u, 0u, out_eax, out_edx), (*out_eax));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_Construct(a0, a1, a2, a3, a4, a5) XiActor_CXiActor_Construct((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
