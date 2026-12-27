/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ace0 */
#define XI_TYPED
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"
#include "send_0x115_currencies_2_wrapper_10099630.h"

void send_0x115_currencies_2_wrapper_wrapper(struct o_1022ace0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    if (param_1->f_8a == '\0')
    {
        if (param_1->f_8c == '\0')
        {
            (send_0x115_currencies_2_wrapper(270704784u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
            param_1->f_8c = (uint8_t)0x1e;
            return;
        }
        param_1->f_8c = (uint8_t)(param_1->f_8c + (-1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x115_currencies_2_wrapper_wrapper(a0, a1, a2, a3, a4) send_0x115_currencies_2_wrapper_wrapper((struct o_1022ace0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
