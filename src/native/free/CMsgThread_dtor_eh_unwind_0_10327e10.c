/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327e10 */
#define XI_TYPED
#include "CMsgThread_dtor_eh_unwind_0_10327e10.h"

/* not converted yet: CGenericList_dtor */
#ifdef XI_JUDGE32
#include "CGenericList_dtor_10269ac0.h"
#define CGenericList_dtor(a0, a1, a2, a3, a5, a6, a7) (CGenericList_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CGenericList_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CMsgThread_dtor_eh_unwind_0(struct o_1005e140_0 *ebp, uintptr_t edx_in, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx = 0u;
    ecx = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(ebp->f_10 + 0xCu))));
    uint32_t result = (CGenericList_dtor(ecx, edx_in, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    *out_edx = edx_in;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMsgThread_dtor_eh_unwind_0(a0, a1, a2, a3, a4) CMsgThread_dtor_eh_unwind_0((struct o_1005e140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
