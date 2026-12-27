/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103194a2 */
#define XI_TYPED
#include "write_string_103194a2.h"
#include "write_char_1031943c.h"

void write_string(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t *param_4, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = in_ebx;
    char cVar1;
    if (0 < (uint32_t)param_2)
    {
        do
        {
            param_2 = (uint32_t)param_2 + (-1);
            cVar1 = *((uint8_t *)param_1);
            param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
            ((XI_AT(-16) write_char((int)cVar1, (struct o_1031943c_1 *)param_3, param_4, in_ebx, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
            if ((*param_4) == (-1))
            {
                return;
            }
        }
        while (0 < (uint32_t)param_2);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define write_string(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) write_string((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
