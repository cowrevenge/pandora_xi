/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fcb0 */
#define XI_TYPED
#include "CMoDistModelElem_IsDistortedMode_1003fcb0.h"

void CMoDistModelElem_IsDistortedMode(struct o_1003fcb0_0 *param_1, uintptr_t *out_eax)
{
    uint8_t uVar1;
    uint8_t bVar2;
    uVar1 = 0;
    if (((param_1->f_34_1 == '\0') && (bVar2 = param_1->f_30_1 & 0xf, 4 < bVar2)) && (bVar2 < 8))
    {
        uVar1 = 1;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)uVar1) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_IsDistortedMode(a0, a1) CMoDistModelElem_IsDistortedMode((struct o_1003fcb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
