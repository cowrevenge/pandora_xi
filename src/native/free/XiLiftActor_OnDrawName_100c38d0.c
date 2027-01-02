/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c38d0 */
#define XI_TYPED
#include "XiLiftActor_OnDrawName_100c38d0.h"

uintptr_t XiLiftActor_OnDrawName(uint32_t pnx_entry, struct o_100c38d0_1 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10001520_v178 l_18;
    struct o_10001520_v178 l_14;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t eax;
    uintptr_t edx;
    struct o_100c38d0_v2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100c38ea;
        default:
            break;
    }
    l_1c.f_0 = (uintptr_t)(&l_18);
    l_20.f_0 = (uintptr_t)(&l_14);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uintptr_t)(&l_10);
    t1 = self->f_0;
    t2 = XI_CALL_AT(-24, (uintptr_t)t1->f_278, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_10), (uintptr_t)(&l_14), (uintptr_t)(&l_18));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100c38ea:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_OnDrawName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiLiftActor_OnDrawName(((a0) == 0x100c38eau ? 1u : 0u), (struct o_100c38d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
