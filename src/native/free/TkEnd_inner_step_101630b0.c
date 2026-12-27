/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630b0 */
#define XI_TYPED
#include "TkEnd_inner_step_101630b0.h"

/* not converted yet: CodeOPENPASSWIN_do_ZeroDwords */
#ifdef XI_JUDGE32
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#ifdef XI_STACK
#define CodeOPENPASSWIN_do_ZeroDwords(sp, a0, a1, a2, a3, a5, a6) (CodeOPENPASSWIN_do_ZeroDwords)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CodeOPENPASSWIN_do_ZeroDwords(sp, a0, a1, a2, a3, a5, a6) (CodeOPENPASSWIN_do_ZeroDwords)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CodeOPENPASSWIN_do_ZeroDwords(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CodeOPENPASSWIN_do_ZeroDwords(sp, ...) (CodeOPENPASSWIN_do_ZeroDwords)(__VA_ARGS__)
#endif
void TkEnd_inner_step(void *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CodeOPENPASSWIN_do_ZeroDwords(-4, (uintptr_t)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    return;
}

#undef CodeOPENPASSWIN_do_ZeroDwords

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_inner_step(a0, a1) (XI_SP(a1) TkEnd_inner_step((void *)(uintptr_t)(a0)))
