/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2180 */
#define XI_TYPED
#include "SqShadowVolumeDraw_ContainsInt_102a2180.h"

void SqShadowVolumeDraw_ContainsInt(struct o_102a2180_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = 0;
    if (((int32_t)0) < ((int32_t)((int32_t)param_1->f_44)))
    {
        piVar2 = (uintptr_t)(&param_1->p_48);
        do
        {
            if ((*((uint32_t *)piVar2)) == param_2)
            {
                *out_eax = 1;
                return;
            }
            iVar1 = iVar1 + 1;
            piVar2 = (uintptr_t)(((uint32_t *)piVar2) + (1));
        }
        while (((int32_t)iVar1) < ((int32_t)((int32_t)param_1->f_44)));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_ContainsInt(a0, a1, a2) SqShadowVolumeDraw_ContainsInt((struct o_102a2180_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
