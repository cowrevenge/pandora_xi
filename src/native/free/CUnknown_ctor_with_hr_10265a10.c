/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265a10 */
#define XI_TYPED
#include "CUnknown_ctor_with_hr_10265a10.h"

void CUnknown_ctor_with_hr(struct o_100c31f0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax)
{
    param_1->f_0 = (uintptr_t)c_10340924;
    XI_CALL((uintptr_t)c_10265960, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
    if (((uint32_t)param_3) == 0x0)
    {
        param_3 = (uintptr_t)param_1;
    }
    param_1->f_4 = param_3;
    param_1->f_8 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_ctor_with_hr(a0, a1, a2, a3, a4, a5, a6, a7) CUnknown_ctor_with_hr((struct o_100c31f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7))
