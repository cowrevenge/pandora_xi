/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019370 */
#define XI_TYPED
#include "call_global_state_small_10019370.h"

uint32_t call_global_state_small(uint32_t pnx_entry, struct o_10019370_1 *self, uint32_t in_esi, struct o_10019370_1 *machine_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1007e220_0 l_8;
#endif
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10019381;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_8);
    XI_CALL_AT(-12, (uintptr_t)g_103291ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
E_10019381:;
    t1 = (self->f_60 + l_8.f_0) - self->f_50;
    t2 = *((uint32_t *)&l_8.p_4);
    t3 = self->f_54;
    t4 = l_8.f_0;
    t5 = self->f_50;
    t6 = self->f_60;
    self->f_60 = t1;
    t7 = (((t2 + self->f_64) - t3) - (t4 < t5)) + (((t6 + t4) - t5) < t6);
    self->f_64 = t7;
    *out_esi = in_esi;
    *out_edx = (t2 - t3) - (t4 < t5);
    return t7;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_global_state_small(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) call_global_state_small(((a0) == 0x10019381u ? 1u : 0u), (struct o_10019370_1 *)(uintptr_t)(a1), (a2), (struct o_10019370_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
