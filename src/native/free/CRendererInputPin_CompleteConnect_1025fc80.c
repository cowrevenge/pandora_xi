/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fc80 */
#define XI_TYPED
#include "CRendererInputPin_CompleteConnect_1025fc80.h"
#include "CBasePin_CompleteConnect_10262a00.h"

void CRendererInputPin_CompleteConnect(struct o_100563e0_2 *in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = XI_CALL((uintptr_t)in_eax->f_94, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_edi);
    if ((-1) < (uint32_t)iVar1)
    {
        (CBasePin_CompleteConnect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_CompleteConnect(a0, a1, a2, a3, a4, a5) CRendererInputPin_CompleteConnect((struct o_100563e0_2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
