/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb640 */
#define XI_TYPED
#include "send_0x037_item_use_wrapper_100eb640.h"
#include "send_0x037_item_use_100eb5e0.h"

void send_0x037_item_use_wrapper(uint32_t param_1, void *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = param_1;
    *out_eax = (XI_AT(-20) send_0x037_item_use(((void *)(*out_ecx)), (uint32_t)(*out_edx), (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_eax), 0u, out_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x037_item_use_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_0x037_item_use_wrapper((a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
