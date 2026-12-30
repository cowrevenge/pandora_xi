/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258930 */
#define XI_TYPED
#include "DmsgTextSubF_wraps_dtor_10258930.h"

/* not converted yet: XiString_dtor */
#ifdef XI_JUDGE32
#include "XiString_dtor_1018d250.h"
#ifdef XI_STACK
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define XiString_dtor(sp, a0, a1, a3, a4, a5) (XiString_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void XiString_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_dtor(sp, ...) (XiString_dtor)(__VA_ARGS__)
#endif
void DmsgTextSubF_wraps_dtor(struct o_10258930_0 *self, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (uintptr_t)c_1033ce94;
    (XiString_dtor(-4, (uintptr_t)(&self->a_4[0]), in_edx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    self->f_0 = (uintptr_t)c_1033ce88;
    return;
}

#undef XiString_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubF_wraps_dtor(a0, a1, a2) (XI_SP(a2) DmsgTextSubF_wraps_dtor((struct o_10258930_0 *)(uintptr_t)(a0), (a1)))
