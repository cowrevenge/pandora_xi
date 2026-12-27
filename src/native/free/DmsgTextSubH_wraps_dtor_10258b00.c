/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258b00 */
#define XI_TYPED
#include "DmsgTextSubH_wraps_dtor_10258b00.h"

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
void DmsgTextSubH_wraps_dtor(struct o_10258b00_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_0 = (uintptr_t)c_1033ce9c;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(XiString_dtor(-4, (uintptr_t)(&self->a_10[0]), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    (XiString_dtor(-4, (uintptr_t)(&self->a_4[0]), 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    t3 = (uint32_t)(*out_edx);
    self->f_0 = (uintptr_t)c_1033ce88;
    *out_edx = t3;
    return;
}

#undef XiString_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubH_wraps_dtor(a0, a1, a2, a3) (XI_SP(a2) DmsgTextSubH_wraps_dtor((struct o_10258b00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
