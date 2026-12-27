/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f70a0 */
#define XI_TYPED
#include "YkWndMessage_OnKeyDown_inner_step_a_100f70a0.h"

/* not converted yet: YkWndMessage_OnKeyDown_inner_step_a_shared_step */
#ifdef XI_JUDGE32
#include "YkWndMessage_OnKeyDown_inner_step_a_shared_step_100f22a0.h"
#define YkWndMessage_OnKeyDown_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(YkWndMessage_OnKeyDown_inner_step_a_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t YkWndMessage_OnKeyDown_inner_step_a_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void YkWndMessage_OnKeyDown_inner_step_a(struct o_1002d980_2 *param_1, struct o_1002d980_2 *param_2, uint32_t param_3, void *param_4, uint32_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    if (g_104df908 == 0)
    {
        *out_eax = 2;
        return;
    }
    uVar1 = YkWndMessage_OnKeyDown_inner_step_a_shared_step((uintptr_t)((struct o_100f6fe0_9 *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_2, param_3, 0, (uintptr_t)param_4, param_5, 0, 0, param_6, param_7);
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_OnKeyDown_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) YkWndMessage_OnKeyDown_inner_step_a((struct o_1002d980_2 *)(uintptr_t)(a0), (struct o_1002d980_2 *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
