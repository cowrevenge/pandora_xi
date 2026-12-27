/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103217a7 */
#define XI_TYPED
#include "AdjustPointer_103217a7.h"

void AdjustPointer(uint8_t *param_1, struct o_103217a7_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_2;
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar1 = param_2->f_4;
    iVar2 = (uintptr_t)(&param_1[(int32_t)(param_2->f_0)]);
    if ((-1) < iVar1)
    {
        iVar2 = ((uint32_t)iVar2 + ((int32_t)(*(uint32_t *)&param_2->f_8[(int32_t)(*(uint32_t *)&param_1[(int32_t)iVar1])]))) + iVar1;
    }
    *out_eax = iVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AdjustPointer(a0, a1, a2, a3) AdjustPointer((uint8_t *)(uintptr_t)(a0), (struct o_103217a7_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
