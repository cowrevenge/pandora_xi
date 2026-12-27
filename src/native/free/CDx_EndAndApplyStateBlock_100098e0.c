/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100098e0 */
#define XI_TYPED
#include "CDx_EndAndApplyStateBlock_100098e0.h"

void CDx_EndAndApplyStateBlock(struct o_100098e0_0 *param_1, uint32_t param_2, uintptr_t *param_3, uintptr_t param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (param_4 == '\x01')
    {
        XI_CALL((uintptr_t)(*param_1->f_c)->f_d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1->f_c, (uintptr_t)param_3);
    }
    iVar1 = *param_3;
    if ((iVar1 != 0) && (iVar1 != -1))
    {
        XI_CALL((uintptr_t)(*param_1->f_c)->f_d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1->f_c, (uintptr_t)iVar1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_EndAndApplyStateBlock(a0, a1, a2, a3, a4, a5, a6) CDx_EndAndApplyStateBlock((struct o_100098e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
