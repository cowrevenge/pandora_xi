/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021eae0 */
#define XI_TYPED
#include "KaComDataBuf_ReqSearch_1021eae0.h"

void KaComDataBuf_ReqSearch(struct o_1021eae0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_3;
    *out_eax = 0u;
    *out_edx = param_3;
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (0 < (uint32_t)param_3)
    {
        piVar2 = (uintptr_t)param_1->f_c;
        do
        {
            if (*((uint32_t *)piVar2) == param_2)
            {
                *out_eax = iVar1;
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
        }
        while (iVar1 < (uint32_t)param_3);
    }
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_ReqSearch(a0, a1, a2, a3, a4) KaComDataBuf_ReqSearch((struct o_1021eae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
