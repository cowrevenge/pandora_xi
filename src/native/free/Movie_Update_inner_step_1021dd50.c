/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021dd50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Movie_Update_inner_step_1021dd50.h"

uint32_t Movie_Update_inner_step(struct o_1021dd50_0 *self, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t eax;
    uintptr_t edx;
    struct o_1021dd50_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1021dd50_v1 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)(&self->a_0[2]);
    t1 = self->f_18;
    l_18.f_0 = (uintptr_t)t1;
    XI_CALL_AT(-16, (uintptr_t)t1->f_0->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)t1->f_0, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&self->a_0[2]));
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = (uintptr_t)(&l_c);
    t2 = (uintptr_t)self->f_1c;
    l_24.f_0 = t2;
    *out_eax = t2;
    *out_edx = (uintptr_t)(&l_c);
    t3 = XI_CALL_AT(-16, (uintptr_t)(*(uintptr_t *)((unsigned char *)(self->f_1c->f_0) + XI_BY(0x20, 0x40))), 0x12u, (uintptr_t)0u, (uintptr_t)self->f_1c->f_0, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)(&l_c), (uintptr_t)(&l_4), (uintptr_t)(&l_8), (uintptr_t)0u);
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = l_c;
    }
    else
    {
        eax = l_c;
        edx = t4;
        if (eax == 1u)
        {
            l_14.f_0 = 0u;
            l_18.f_0 = 0u;
            t5 = self->f_18;
            l_1c.f_0 = (uintptr_t)t5;
            XI_CALL_AT(-16, (uintptr_t)(*(uintptr_t *)((unsigned char *)(t5->f_0) + XI_BY(0x20, 0x40))), 0x12u, (uintptr_t)0u, (uintptr_t)t5->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0u);
        }
        t6 = l_8;
        l_14.f_0 = t6;
        t7 = l_4;
        l_18.f_0 = t7;
        t8 = l_c;
        l_1c.f_0 = t8;
        t9 = (uintptr_t)self->f_1c;
        l_20.f_0 = t9;
        XI_CALL_AT(-16, (uintptr_t)self->f_1c->f_0->a_0[0].f_30_4, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)t6);
        eax = l_c;
    }
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_Update_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) Movie_Update_inner_step((struct o_1021dd50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
