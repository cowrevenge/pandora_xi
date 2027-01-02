/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdf80 */
#define XI_TYPED
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"

uintptr_t get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(struct o_100fdf80_0 *arg1, uintptr_t arg2)
{
    uint32_t eax;
    if (arg1 == 0)
    {
        goto L_100fdfa2;
    }
    if (((uint8_t)arg2) == 0u)
    {
        goto L_100fdfa2;
    }
    if (((uint8_t)arg2) >= 0xcu)
    {
        goto L_100fdfa2;
    }
    eax = 0u;
L_100fdf97:;
    if (arg1->a_0[(int32_t)eax].a_0[0].f_0 == ((uint8_t)arg2))
    {
        goto L_100fdfa5;
    }
    if (((int32_t)(eax + 1u)) < 12)
    {
        eax = eax + 1u;
        goto L_100fdf97;
    }
L_100fdfa2:;
    return 0u;
L_100fdfa5:;
    return arg1->a_0[(int32_t)eax].a_0[0].f_4;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(a0, a1) ((uint32_t)(uintptr_t)get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step((struct o_100fdf80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
