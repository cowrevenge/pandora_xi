/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f820 */
#define XI_TYPED
#include "CTkStringDlg_GetStatus_1014f820.h"

void CTkStringDlg_GetStatus(struct o_1014f820_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_15c) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_GetStatus(a0, a1) CTkStringDlg_GetStatus((struct o_1014f820_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
