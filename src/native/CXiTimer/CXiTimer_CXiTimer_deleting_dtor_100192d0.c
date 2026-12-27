/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100192d0 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_deleting_dtor_100192d0.h"

/* not converted yet: CXiTimer_CXiTimer_ctor_alt_wrapper */
#ifdef XI_JUDGE32
#include "CXiTimer_CXiTimer_ctor_alt_wrapper_100192f0.h"
#define CXiTimer_CXiTimer_ctor_alt_wrapper(a0, a1, a2, a3) (CXiTimer_CXiTimer_ctor_alt_wrapper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CXiTimer_CXiTimer_ctor_alt_wrapper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CXiTimer_CXiTimer_deleting_dtor(struct x_CXiTimer *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CXiTimer_CXiTimer_ctor_alt_wrapper((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CXiTimer_CXiTimer_ctor_alt_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CXiTimer_CXiTimer_deleting_dtor((struct x_CXiTimer *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
