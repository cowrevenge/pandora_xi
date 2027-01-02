/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a4f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a4f0_1000a4f0.h"
#include "KO_MapLocation_fn_1000a550_1000a550.h"

void KO_MapLocation_fn_1000a4f0(struct o_1000a4f0_0 *self, uintptr_t arg1, uint32_t arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21868 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n21868 l_10;
#endif
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_14.f_0 = 0xffffffffu;
    t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + (self->f_158_1) * XI_BY(24, 48));
    *(&l_10.a_4[0]) = t1;
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148) + (self->f_158_1) * XI_BY(24, 48));
    *(&l_10.a_4[2]) = t2;
    t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x98, 0x130) + (self->f_158_1) * XI_BY(24, 48));
    l_10.f_0 = t3;
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x140) + (self->f_158_1) * XI_BY(24, 48));
    *(&l_10.a_4[1]) = t4;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_1c.f_0 = arg2;
    l_20.f_0 = arg1;
    {
        l_14.f_0 = 0xffffffffu;
        (XI_AT(-36) KO_MapLocation_fn_1000a550((void *)self, arg1, arg2, (struct o_1000a550_3 *)(&l_10)));
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a4f0(a0, a1, a2, a3) (XI_SP(a3) KO_MapLocation_fn_1000a4f0((struct o_1000a4f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
