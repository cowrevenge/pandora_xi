/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082220 */
#define XI_TYPED
#include "XiActor_IsReadComplete_10082220.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t XiActor_IsReadComplete(struct o_10082220_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uint32_t edx;
    struct o_10082220_v2 *t1;
    uintptr_t *t2;
    uint32_t t3;
    struct o_10082220_v2 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = (uintptr_t *)XI_CALL_AT(-8, (uintptr_t)t1->a_0[4].f_0_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t3 = (uint32_t)(*out_edx);
    if ((*t2) == 0)
    {
        eax = *t2;
        edx = t3;
        goto L_10082257;
    }
    eax = *t2;
    edx = t3;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_10082257;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)t4->a_0[4].f_0_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YmResource_fn_10071060((struct o_10071060_0 *)t5, (*out_edx), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10082257:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_IsReadComplete(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_IsReadComplete((struct o_10082220_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
