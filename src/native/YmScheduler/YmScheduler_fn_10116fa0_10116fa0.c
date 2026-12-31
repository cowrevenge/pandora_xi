/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116fa0 */
#define XI_TYPED
#include "YmScheduler_fn_10116fa0_10116fa0.h"
#include "CTkMenuMng_AddResourceMenu_1015df80.h"

uintptr_t YmScheduler_fn_10116fa0(struct o_10056270_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t t1;
    uintptr_t t2;
    l_4 = (uintptr_t)self;
    l_4 = (uintptr_t)(&self->p_30);
    l_8 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_AddResourceMenu((struct o_1015df80_0 *)(&g_10621838), (uintptr_t)(&l_4), 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10116fa0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmScheduler_fn_10116fa0((struct o_10056270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
