/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d72c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"

struct o_101d72c0_r *ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(struct o_101d72c0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t edx;
    eax = 0u;
    edx = (uintptr_t)(&self->p_a);
L_101d72cc:;
    if (((struct o_101d72c0_v0 *)edx)->f_0 == ((uint8_t)arg1))
    {
        goto L_101d72df;
    }
    if (((int32_t)(eax + 1u)) < 7)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_101d72c0_v0 *)edx) + (1)));
        goto L_101d72cc;
    }
    return 0;
L_101d72df:;
    return (struct o_101d72c0_r *)(((unsigned char *)self + ((int32_t)eax) * XI_BY(12, 16)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(a0, a1) ((uint32_t)(uintptr_t)ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step((struct o_101d72c0_0 *)(uintptr_t)(a0), (a1)))
