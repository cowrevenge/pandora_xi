/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7600 */
#define XI_TYPED
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"

/* not converted yet: ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(a0, a1) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(uintptr_t, uintptr_t);
#endif
uintptr_t ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = in_eax;
    struct o_101d73a0_0 *in0_ecx = ((struct o_101d73a0_0 *)(*out_ecx));
    struct o_101d73a0_0 *self = in0_ecx;
    struct o_101d7600_v6 *eax;
    struct o_101d7600_v6 *t1;
    reg_eax = param_1;
    t1 = ((struct o_101d7600_v6 *)ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step((uintptr_t)self, param_1));
    eax = t1;
    if (eax != 0)
    {
        eax->a_4[0].f_0 = 0xffffffffu;
    }
    return (uintptr_t)eax;
}

#undef ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
