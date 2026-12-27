/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5540 */
#define XI_TYPED
#include "CD3DXBuffer_Release_102f5540.h"

void CD3DXBuffer_Release(struct o_102f5540_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uint32_t iVar2;
    iVar2 = param_1->f_4;
    iVar1 = iVar2 + (-1);
    param_1->f_4 = iVar1;
    if (iVar2 == 1)
    {
        XI_CALL((uintptr_t)param_1->f_0->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_Release(a0, a1, a2, a3) CD3DXBuffer_Release((struct o_102f5540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
