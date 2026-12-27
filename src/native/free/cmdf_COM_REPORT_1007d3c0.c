/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d3c0 */
#define XI_TYPED
#include "cmdf_COM_REPORT_1007d3c0.h"
#include "FaqIsWindowOpened_1021bbf0.h"
#include "FaqMainMenuPopup_102174c0.h"

void cmdf_COM_REPORT(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (FaqIsWindowOpened((uint32_t)(*out_ecx), out_eax, out_edx), (uint32_t)(*out_eax));
    if (iVar1 < 1)
    {
        (XI_AT(-4) FaqMainMenuPopup((uint32_t)(*out_eax), &pnx_callee_ecx, out_edx));
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_REPORT(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmdf_COM_REPORT((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
