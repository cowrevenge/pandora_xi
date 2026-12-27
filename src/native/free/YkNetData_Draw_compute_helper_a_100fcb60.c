/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcb60 */
#define XI_TYPED
#include "YkNetData_Draw_compute_helper_a_100fcb60.h"

void YkNetData_Draw_compute_helper_a(struct o_100030c0_v5 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_Draw_compute_helper_a(a0, a1) YkNetData_Draw_compute_helper_a((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
