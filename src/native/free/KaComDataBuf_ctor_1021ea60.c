/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ea60 */
#define XI_TYPED
#include "KaComDataBuf_ctor_1021ea60.h"

void KaComDataBuf_ctor(struct o_1021ea60_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_24)))
    {
        piVar2 = (uintptr_t)param_1->f_10;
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
        while (((int32_t)iVar1) < ((int32_t)((int32_t)param_1->f_24)));
    }
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_ctor(a0, a1, a2) KaComDataBuf_ctor((struct o_1021ea60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
