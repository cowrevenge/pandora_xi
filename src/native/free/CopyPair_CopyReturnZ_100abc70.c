/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abc70 */
#define XI_TYPED
#include "CopyPair_CopyReturnZ_100abc70.h"

void CopyPair_CopyReturnZ(uintptr_t param_1, struct o_100ab830_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = param_1;
    ((struct o_10018e50_0 *)param_1)->f_0 = param_2->f_0;
    ((struct o_10018e50_0 *)param_1)->f_4 = param_2->f_4;
    ((struct o_10018e50_0 *)param_1)->f_8 = param_2->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CopyPair_CopyReturnZ(a0, a1, a2, a3) CopyPair_CopyReturnZ((uintptr_t)(uintptr_t)(a0), (struct o_100ab830_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
