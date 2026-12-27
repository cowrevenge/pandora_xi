/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233120 */
#define XI_TYPED
#include "forward_to_XiString_dtor_stub_10233120.h"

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
void forward_to_XiString_dtor_stub(struct o_10233120_0 *self, uintptr_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    XiString_dtor(0, (uintptr_t)(&self->a_1c[0]), in_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
    return;
}

#undef XiString_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_dtor_stub(a0, a1, a2, a3) (XI_SP(a3) forward_to_XiString_dtor_stub((struct o_10233120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
