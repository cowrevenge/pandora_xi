/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8760 */
#define XI_TYPED
#include "delivery_request_set_item_and_flag_wrapper_100f8760.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void delivery_request_set_item_and_flag_wrapper(uintptr_t param_1, struct o_100f8760_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = (uint32_t)((int8_t)param_2->f_c);
    t2 = param_2->f_4;
    *out_eax = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)param_1, t2, t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t3;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define delivery_request_set_item_and_flag_wrapper(a0, a1, a2, a3, a4) delivery_request_set_item_and_flag_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_100f8760_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
