/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327a30 */
#define XI_TYPED
#include "CEnumPins_ctor_eh_unwind_10327a30.h"

/* not converted yet: CGenericList_dtor */
#ifdef XI_JUDGE32
#include "CGenericList_dtor_10269ac0.h"
#define CGenericList_dtor(a0, a1, a2, a3, a5, a6, a7) (CGenericList_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CGenericList_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CEnumPins_ctor_eh_unwind(struct o_1005e140_0 *ebp, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx_val = 0u;
    ecx_val = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(ebp->f_10 + 0x18u))));
    *out_ecx = ecx_val;
    *out_eax = (CGenericList_dtor(ecx_val, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_ctor_eh_unwind(a0, a1, a2, a3, a4) CEnumPins_ctor_eh_unwind((struct o_1005e140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
