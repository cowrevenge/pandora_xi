/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100186a0 */
#define XI_TYPED
#include "CXiOpening_dtor_100186a0.h"

/* not converted yet: CXiOpening_CXiOpening_CXiOpening_Destructor */
#ifdef XI_JUDGE32
#include "CXiOpening_CXiOpening_CXiOpening_Destructor_100187d0.h"
#ifdef XI_STACK
#define CXiOpening_CXiOpening_CXiOpening_Destructor(sp, a0, a1, a2, a3, a4, a6, a7, a8) (CXiOpening_CXiOpening_CXiOpening_Destructor)((a0), (struct CXiOpening *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define CXiOpening_CXiOpening_CXiOpening_Destructor(sp, a0, a1, a2, a3, a4, a6, a7, a8) (CXiOpening_CXiOpening_CXiOpening_Destructor)((a0), (struct CXiOpening *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void CXiOpening_CXiOpening_CXiOpening_Destructor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiOpening_CXiOpening_CXiOpening_Destructor(sp, ...) (CXiOpening_CXiOpening_CXiOpening_Destructor)(__VA_ARGS__)
#endif
void CXiOpening_dtor(struct x_CXiOpening *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CXiOpening_CXiOpening_CXiOpening_Destructor(-8, 0x0u, (uintptr_t)param_1, (uint32_t)(*out_eax), in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_esi), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CXiOpening_CXiOpening_CXiOpening_Destructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiOpening_dtor((struct x_CXiOpening *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
