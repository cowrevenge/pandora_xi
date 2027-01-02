/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116fa0 */
#define XI_TYPED
#include "YmScheduler_fn_10116fa0_10116fa0.h"
#include "CTkMenuMng_AddResourceMenu_1015df80.h"

uint32_t YmScheduler_fn_10116fa0(struct o_10041af0_v6 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22155 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_n22155 *l_4;
#endif
    uint32_t t1;
    uintptr_t t2;
    l_4 = (struct o_n22155 *)self;
    l_4 = (struct o_n22155 *)(&self->a_0[12]);
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkMenuMng_AddResourceMenu((struct o_1015df80_0 *)(&g_10621838), &l_4, 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10116fa0(a0, a1, a2, a3, a4) (XI_SP(a2) YmScheduler_fn_10116fa0((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
