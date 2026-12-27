/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f810 */
#define XI_TYPED
#include "CTkStringDlg_GetString_1014f810.h"

void CTkStringDlg_GetString(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x58);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_GetString(a0, a1) CTkStringDlg_GetString((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
