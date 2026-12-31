/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054470 */
#define XI_TYPED
#include "YmElem_DisintegrateByBBX_10054470.h"
#include "YmGenerater_fn_10053840_10053840.h"

void YmElem_DisintegrateByBBX(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) YmGenerater_fn_10053840((struct o_10053840_0 *)((struct o_10054470_2 *)(*out_ecx)), (*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DisintegrateByBBX(a0, a1, a2, a3) (XI_SP(a1) YmElem_DisintegrateByBBX((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
