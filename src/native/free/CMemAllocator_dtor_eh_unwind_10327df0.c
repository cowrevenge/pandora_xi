/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327df0 */
#define XI_TYPED
#include "CMemAllocator_dtor_eh_unwind_10327df0.h"
#include "CBaseAllocator_dtor_10264c60.h"

void CMemAllocator_dtor_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) CBaseAllocator_dtor((struct o_10264c60_0 *)((struct o_10327df0_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) CMemAllocator_dtor_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
