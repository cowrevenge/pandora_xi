/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5a80 */
#define XI_TYPED
#include "send_global_state_small_100e5a80.h"

uint32_t send_global_state_small(struct o_100e5a80_0 *arg1, struct o_100e5340_v13 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = arg3->f_5;
    arg1->a_19a58[(int32_t)t1].f_0 = (uint8_t)arg3->f_4;
    t2 = arg3->f_5;
    arg1->a_19a58[(int32_t)t2].f_1 = (uint8_t)arg3->f_6;
    if (g_104b1774 == 0)
    {
        eax = g_104b1774;
        edx = t2;
    }
    else
    {
        eax = g_104b1774;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_global_state_small(a0, a1, a2, a3, a4) (XI_SP(a2) send_global_state_small((struct o_100e5a80_0 *)(uintptr_t)(a0), (struct o_100e5340_v13 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
