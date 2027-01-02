/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082260 */
#define XI_TYPED
#include "XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260_10082260.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uintptr_t XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260(struct o_10082260_0 *self, struct o_10002760_0 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    struct o_10082260_v1 *t1;
    struct o_10005a40_v6732 **t2;
    uint32_t t3;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = (struct o_10005a40_v6732 **)XI_CALL_AT(-8, (uintptr_t)t1->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    l_c.f_0 = arg3;
    l_10.f_0 = (uint32_t)arg2;
    l_14.f_0 = (uintptr_t)arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = (uintptr_t)(*t2);
        (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)(*t2)->f_0, (uintptr_t *)arg1, arg2, arg3, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260((struct o_10082260_0 *)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
