/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8760 */
#define XI_TYPED
#include "delivery_request_set_item_and_flag_wrapper_100f8760.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_edx = 0u;
    *out_eax = param_1;
    uintptr_t uVar1;
    uVar1 = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)(*out_eax), (uint32_t)(*out_edx), (uint32_t)(*out_ecx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define delivery_request_set_item_and_flag_wrapper(a0, a1, a2, a3, a4) delivery_request_set_item_and_flag_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
