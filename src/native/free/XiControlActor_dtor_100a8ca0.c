/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8ca0 */
#define XI_TYPED
#include "XiControlActor_dtor_100a8ca0.h"
#include "ActorHandle_Destructor_100814e0.h"

/* not converted yet: XiActor_dtor */
#ifdef XI_JUDGE32
#include "XiActor_dtor_10082b40.h"
#define XiActor_dtor(a0, a1, a2, a4, a5) (XiActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void XiActor_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiControlActor_dtor(struct o_100a8ca0_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (struct o_n4914 *)c_1032dfc8;
    (ActorHandle_Destructor(&self->f_5a0), 0u);
    (XiActor_dtor((uintptr_t)self, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_dtor(a0, a1) XiControlActor_dtor((struct o_100a8ca0_0 *)(uintptr_t)(a0))
