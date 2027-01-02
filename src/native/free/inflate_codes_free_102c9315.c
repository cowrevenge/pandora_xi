/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9315 */
#define XI_TYPED
#include "inflate_codes_free_102c9315.h"

void inflate_codes_free(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_1006c8b0_v104 *arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uint32_t loc_8;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            loc_8 = l_8.f_0;
            goto E_102c9323;
        default:
            break;
    }
E_102c9315:;
    t1 = arg2->f_28;
    XI_CALL_AT(-8, (uintptr_t)arg2->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)arg1);
    loc_8 = t1;
E_102c9323:;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_codes_free(a0, a1, a2, a3, a4) (XI_SP(a4) inflate_codes_free(((a0) == 0x102c9323u ? 1u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1006c8b0_v104 *)(uintptr_t)(a3)))
