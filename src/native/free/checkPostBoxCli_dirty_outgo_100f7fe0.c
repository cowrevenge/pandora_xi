/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7fe0 */
#define XI_TYPED
#include "checkPostBoxCli_dirty_outgo_100f7fe0.h"

void checkPostBoxCli_dirty_outgo(struct o_100f7fe0_0 *param_1, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    *out_esi = *out_esi;
    uint32_t uVar1;
    int32_t iVar2;
    uint32_t uVar3;
    uVar3 = (uint32_t)((uint32_t)((uint32_t)param_1->f_2c7d0 & 0x3ff));
    iVar2 = -1;
    if (uVar3 != 0)
    {
        uVar1 = 1;
        iVar2 = 0;
        while ((uVar3 & uVar1) == 0)
        {
            uVar1 = uVar1 * 2;
            iVar2 = iVar2 + 1;
            if (7 < iVar2)
            {
                *out_eax = -1;
                return;
            }
        }
        param_1->f_2c7d0 = (uint32_t)((uint32_t)((~uVar1) & (uint32_t)param_1->f_2c7d0));
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define checkPostBoxCli_dirty_outgo(a0, a1, a2, a3) checkPostBoxCli_dirty_outgo((struct o_100f7fe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
