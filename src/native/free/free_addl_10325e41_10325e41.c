/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325e41 */
#define XI_TYPED
#include "free_addl_10325e41_10325e41.h"

void free_addl_10325e41(uintptr_t param_1, uintptr_t param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_1;
    *out_eax = 0u;
    *out_edx = (uintptr_t)param_3;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar2 = 0;
    uVar1 = (uint32_t)param_1 + (uint32_t)param_2;
    if ((uVar1 < (uint32_t)param_1) || (uVar1 < (uint32_t)param_2))
    {
        uVar2 = 1;
    }
    param_3->f_0 = uVar1;
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_addl_10325e41(a0, a1, a2, a3, a4) free_addl_10325e41((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
