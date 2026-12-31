/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d380 */
#define XI_TYPED
#include "CMoProcessor_GetResFile_1006d380.h"

void CMoProcessor_GetResFile(struct o_1001e6d0_1 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = (float)((*(float *)&param_2) * param_1->f_0);
    param_1->f_4 = (float)((*(float *)&param_2) * param_1->f_4);
    param_1->f_8 = (float)((*(float *)&param_2) * param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_GetResFile(a0, a1, a2) CMoProcessor_GetResFile((struct o_1001e6d0_1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
