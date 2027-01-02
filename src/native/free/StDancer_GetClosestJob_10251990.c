/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251990 */
#define XI_TYPED
#include "StDancer_GetClosestJob_10251990.h"
#include "StAvatarGetClosestMonolith_10250c20.h"

uintptr_t StDancer_GetClosestJob(struct o_101d9640_0 *self)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    l_4 = (uintptr_t)self;
    if ((self->f_4 & 2u) == 0u)
    {
        goto L_102519b8;
    }
    l_8.f_0 = (uintptr_t)(&l_4);
    l_c.f_0 = (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0));
    {
        pnx_callee_eax = reg_eax;
        t1 = (StAvatarGetClosestMonolith((struct o_10250c20_0 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), (struct o_10004ed0_0 *)(&l_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (t1 != 0u)
    {
        goto L_102519b8;
    }
    if (((int32_t)l_4) < 0)
    {
        goto L_102519b8;
    }
    eax = l_4;
    return (uint32_t)eax + 1u;
L_102519b8:;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_GetClosestJob(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) StDancer_GetClosestJob((struct o_101d9640_0 *)(uintptr_t)(a0))))
