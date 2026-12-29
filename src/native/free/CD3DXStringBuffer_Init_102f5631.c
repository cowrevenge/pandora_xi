/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5631 */
#define XI_TYPED
#include "CD3DXStringBuffer_Init_102f5631.h"
#include "CD3DXBuffer_Init_102f550d.h"

void CD3DXStringBuffer_Init(struct o_102f5631_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    int32_t iVar1;
    iVar1 = (int32_t)(XI_AT(-8) CD3DXBuffer_Init((struct o_102f550d_0 *)param_1, param_2));
    if (-1 < iVar1)
    {
        param_1->f_10 = param_1->f_c;
        param_1->f_14 = (uint32_t)((uint32_t)param_1->f_8 + (uint32_t)param_1->f_c);
        iVar1 = 0;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXStringBuffer_Init(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXStringBuffer_Init((struct o_102f5631_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
