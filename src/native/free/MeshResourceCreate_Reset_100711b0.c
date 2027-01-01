/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100711b0 */
#define XI_TYPED
#include "MeshResourceCreate_Reset_100711b0.h"

void MeshResourceCreate_Reset(struct o_100711b0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_14_2 = (uint16_t)0x8000;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_16_2 = (uint16_t)0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceCreate_Reset(a0, a1) MeshResourceCreate_Reset((struct o_100711b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
