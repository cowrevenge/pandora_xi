/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae7b0 */
#define XI_TYPED
#include "chat_parse_command_line_wrapper_101ae7b0.h"

void chat_parse_command_line_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)0u);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_parse_command_line_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) chat_parse_command_line_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
