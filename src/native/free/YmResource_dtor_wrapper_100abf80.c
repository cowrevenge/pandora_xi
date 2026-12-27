/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abf80 */
#define XI_TYPED
#include "YmResource_dtor_wrapper_100abf80.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: XiActor_dtor */
#ifdef XI_JUDGE32
#include "XiActor_dtor_10082b40.h"
#define XiActor_dtor(a0, a1, a2, a4, a5) (XiActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiActor_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YmResource_dtor_wrapper(struct o_100abf80_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_n4890 *)c_1032f938;
    self->f_c4 = (uintptr_t)c_1032f91c;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_c4), (*out_edx), out_edx), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    XiActor_dtor((uintptr_t)self, t2, 0u, &pnx_callee_eax, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_wrapper(a0, a1, a2, a3) YmResource_dtor_wrapper((struct o_100abf80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
