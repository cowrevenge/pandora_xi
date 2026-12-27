/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fa6 */
#define XI_TYPED
#include "CCmdQueue_dtor_eh_unwind_2_10327fa6.h"

/* not converted yet: CGenericList_dtor */
#ifdef XI_JUDGE32
#include "CGenericList_dtor_10269ac0.h"
#define CGenericList_dtor(a0, a1, a2, a3, a5, a6, a7) (CGenericList_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CGenericList_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CCmdQueue_dtor_eh_unwind_2(struct o_10327fa6_0 *ebp, uint32_t eax, uint32_t edx, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx = 0u;
    ecx = ebp->f_10;
    ecx = (uint32_t)ecx + (0x38u);
    *out_ecx = ecx;
    uint32_t result = (CGenericList_dtor(ecx, (*out_edx), 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor_eh_unwind_2(a0, a1, a2, a3, a4, a5, a6) CCmdQueue_dtor_eh_unwind_2((struct o_10327fa6_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
