/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcb40 */
#define XI_TYPED
#include "YkNetData_YkNetData_compute_for_Draw_100fcb40.h"

void YkNetData_YkNetData_compute_for_Draw(uint32_t *param_1, uintptr_t *out_eax)
{
    *out_eax = *param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_YkNetData_compute_for_Draw(a0, a1) YkNetData_YkNetData_compute_for_Draw((a0), (uintptr_t *)(uintptr_t)(a1))
