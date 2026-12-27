/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084640 */
#define XI_TYPED
#include "XiActor_XiActor_calc_upright_matrix_10084640.h"

void XiActor_XiActor_calc_upright_matrix(struct o_10084640_0 *param_1, uintptr_t *out_eax)
{
    struct o_10084640_v0 *iVar1;
    iVar1 = param_1->f_70;
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((((iVar1->f_128 >> 0xe) | (iVar1->f_120 >> 0x15)) | (iVar1->f_120 >> 0x14)) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_calc_upright_matrix(a0, a1) XiActor_XiActor_calc_upright_matrix((struct o_10084640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
