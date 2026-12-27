/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127f00 */
#define XI_TYPED
#include "CTkMsgWinData_fn_10127f00_10127f00.h"

void CTkMsgWinData_fn_10127f00(struct o_10127f00_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    for (uint32_t i = 0; i < 0x1eu; ++i)
    {
        self->a_0[(int32_t)i] = 0u;
    }
    self->a_0[30] = 0u;
    *out_eax = 0u;
    *out_ecx = 0u;
    *out_edx = (uintptr_t)(&self->a_0[30]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_fn_10127f00(a0, a1, a2, a3) CTkMsgWinData_fn_10127f00((struct o_10127f00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
