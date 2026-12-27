/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630b0 */
#define XI_TYPED
#include "TkEnd_inner_step_101630b0.h"

/* not converted yet: CodeOPENPASSWIN_do_ZeroDwords */
#ifdef XI_JUDGE32
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#define CodeOPENPASSWIN_do_ZeroDwords(a0, a1, a2, a3, a5, a6) (CodeOPENPASSWIN_do_ZeroDwords)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CodeOPENPASSWIN_do_ZeroDwords(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void TkEnd_inner_step(void *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CodeOPENPASSWIN_do_ZeroDwords((uintptr_t)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_inner_step(a0, a1) TkEnd_inner_step((void *)(uintptr_t)(a0))
