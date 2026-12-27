/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327df0 */
#define XI_TYPED
#include "CMemAllocator_dtor_eh_unwind_10327df0.h"

/* not converted yet: CBaseAllocator_dtor */
#ifdef XI_JUDGE32
#include "CBaseAllocator_dtor_10264c60.h"
#define CBaseAllocator_dtor(a0, a1, a2, a3, a5, a6, a7) (CBaseAllocator_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CBaseAllocator_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CMemAllocator_dtor_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (CBaseAllocator_dtor((uintptr_t)((struct o_10327df0_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_dtor_eh_unwind(a0, a1, a2, a3) CMemAllocator_dtor_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
