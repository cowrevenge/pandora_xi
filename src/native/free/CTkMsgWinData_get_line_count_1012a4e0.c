/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a4e0 */
#define XI_TYPED
#include "CTkMsgWinData_get_line_count_1012a4e0.h"

void CTkMsgWinData_get_line_count(struct o_1012a4e0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_get_line_count(a0, a1) CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
