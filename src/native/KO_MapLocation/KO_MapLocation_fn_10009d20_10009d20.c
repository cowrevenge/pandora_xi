/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KO_MapLocation_fn_10009d20_10009d20.h"

uintptr_t KO_MapLocation_fn_10009d20(struct o_10009d20_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    struct o_10009d20_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x98, 0x130) + (self->f_158_1) * XI_BY(24, 48)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x9c, 0x138) + (self->f_158_1) * XI_BY(24, 48)) = 0u;
    t1 = self->f_15c;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa0, 0x140) + (self->f_158_1) * XI_BY(24, 48)) = t1;
    t2 = self->f_160;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa4, 0x148) + (self->f_158_1) * XI_BY(24, 48)) = t2;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xa8, 0x150) + (self->f_158_1) * XI_BY(24, 48)) = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0xac, 0x158) + (self->f_158_1) * XI_BY(24, 48)) = 0x3f800000u;
    t3 = (struct o_10009d20_t3 *)(((unsigned char *)self + XI_BY(0x98, 0x130) + (self->f_158_1) * XI_BY(24, 48)));
    t4 = self->f_c;
    *out_eax = t4;
    t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)self->f_c)->f_0)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009d20(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KO_MapLocation_fn_10009d20((struct o_10009d20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
