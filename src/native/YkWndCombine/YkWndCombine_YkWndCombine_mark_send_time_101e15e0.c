/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15e0 */
#define XI_TYPED
#include "YkWndCombine_YkWndCombine_mark_send_time_101e15e0.h"

void YkWndCombine_YkWndCombine_mark_send_time(struct o_101e15e0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = XI_CALL_AT(0, (uintptr_t)c_100dc130, 0x7u, (uintptr_t)in_eax, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_edx)), 0u);
    param_1->f_74 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_YkWndCombine_mark_send_time(a0, a1, a2, a3) (XI_SP(a2) YkWndCombine_YkWndCombine_mark_send_time((struct o_101e15e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
