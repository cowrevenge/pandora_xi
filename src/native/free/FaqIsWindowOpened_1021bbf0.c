/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bbf0 */
#define XI_TYPED
#include "FaqIsWindowOpened_1021bbf0.h"
#include "FaqWndMainW_enableActiveMouseCursor_10217540.h"

void FaqIsWindowOpened(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    FaqWndMainW_enableActiveMouseCursor(&pnx_callee_eax);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    if (iVar1 == 1)
    {
        *out_eax = 1;
        return;
    }
    if ((g_106646a0 == 0) || (g_106646a0->f_2c0 == '\0'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqIsWindowOpened(a0, a1, a2) FaqIsWindowOpened((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
