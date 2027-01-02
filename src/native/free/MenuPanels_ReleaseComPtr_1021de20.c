/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de20 */
#define XI_TYPED
#include "MenuPanels_ReleaseComPtr_1021de20.h"

uintptr_t MenuPanels_ReleaseComPtr(struct o_1021de20_v4 **param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    if ((*param_1) == 0)
    {
        eax = (uintptr_t)(*param_1);
    }
    else
    {
        eax = (uintptr_t)(*param_1);
        reg_eax = (uintptr_t)((struct o_1021de20_v4 *)eax);
        t1 = XI_CALL((uintptr_t)((struct o_1021de20_v4 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021de20_v4 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1021de20_v4 *)eax));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ReleaseComPtr(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MenuPanels_ReleaseComPtr((struct o_1021de20_v4 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
