/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c20 */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_ctor_10030c20.h"

void CYyOsmTask_CYyOsmTask_ctor(struct o_10030c20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = 0u;
    param_1->f_0 = (uintptr_t)c_1032a7f8;
    param_1->f_10 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_ctor(a0, a1, a2) CYyOsmTask_CYyOsmTask_ctor((struct o_10030c20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
