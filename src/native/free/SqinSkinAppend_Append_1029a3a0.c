/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a3a0 */
#define XI_TYPED
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "SqinSkin_ResizeItemArray_1029a350.h"

void SqinSkinAppend_Append(struct o_1029a3a0_0 *param_1, struct o_1029a3a0_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t iVar1;
    uintptr_t iVar2;
    if ((param_1 != 0) && (param_2 != 0))
    {
        iVar1 = (int32_t)param_1->f_3c;
        if ((param_1->f_38 == 0) || ((((int32_t)param_1->f_40) == 0) || (((int32_t)((int32_t)param_1->f_40)) <= ((int32_t)iVar1))))
        {
            iVar2 = ((int32_t)param_1->f_40) + 0x10;
            if ((uint32_t)iVar2 < (uint32_t)iVar1)
            {
                iVar2 = iVar1;
            }
            (XI_AT(-24) SqinSkin_ResizeItemArray((struct o_1029a350_0 *)param_1, iVar2, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u));
        }
        if (param_1->f_38 != 0)
        {
            param_1->f_3c = (uint32_t)(((int32_t)param_1->f_3c) + 1);
            param_1->f_38[(int32_t)((uint32_t)iVar1)] = (struct o_1029a250_v10 *)param_2;
            *out_eax = iVar1;
            return;
        }
    }
    *out_eax = -1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkinAppend_Append(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqinSkinAppend_Append((struct o_1029a3a0_0 *)(uintptr_t)(a0), (struct o_1029a3a0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
