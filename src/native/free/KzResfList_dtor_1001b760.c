/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b760 */
#define XI_TYPED
#include "KzResfList_dtor_1001b760.h"
#include "KzNode_dtor_1002c790.h"

/* not converted yet: KzResfList_KzResfList_release_owned */
#ifdef XI_JUDGE32
#include "KzResfList_KzResfList_release_owned_1001b7d0.h"
#ifdef XI_STACK
#define KzResfList_KzResfList_release_owned(sp, a0, a1, a2, a3, a5, a6) (KzResfList_KzResfList_release_owned)((struct KzResfList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KzResfList_KzResfList_release_owned(sp, a0, a1, a2, a3, a5, a6) (KzResfList_KzResfList_release_owned)((struct KzResfList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KzResfList_KzResfList_release_owned(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzResfList_KzResfList_release_owned(sp, ...) (KzResfList_KzResfList_release_owned)(__VA_ARGS__)
#endif
void KzResfList_dtor(struct o_1001b760_0 *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_1032a2e0;
    *out_esi = (uintptr_t)self;
    (KzResfList_KzResfList_release_owned(-8, (uintptr_t)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_esi = saved_esi;
    (KzNode_dtor((struct o_10004ed0_0 *)self), 0u);
}

#undef KzResfList_KzResfList_release_owned

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_dtor(a0, a1, a2, a3) (XI_SP(a2) KzResfList_dtor((struct o_1001b760_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
