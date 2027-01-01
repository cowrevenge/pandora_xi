/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5020 */
#define XI_TYPED
#include "TextInputFiles_MoveForward_101b5020.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void TextInputFiles_MoveForward(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uint32_t iVar1;
    char cVar2;
    uint32_t iVar3;
    iVar1 = (int32_t)((struct o_101b5020_0 *)param_1)->f_1c8;
    if (((int32_t)iVar1) < ((int32_t)((int32_t)((struct o_101b5020_0 *)param_1)->f_1c4)))
    {
        iVar3 = ((int32_t)((struct o_101b5020_0 *)param_1)->f_1c4) - iVar1;
        if (1 < iVar3)
        {
            if ((((int8_t)((struct o_101b5020_0 *)param_1)->a_0[(int32_t)iVar1]) == (-0x7b)) && (((int8_t)((struct o_101b5020_0 *)param_1)->a_0[(int32_t)(iVar1 + 1)]) == 'e'))
            {
                ((struct o_101b5020_0 *)param_1)->f_1c8 = (uint32_t)(iVar1 + 2);
                return;
            }
            if (1 < iVar3)
            {
                cVar2 = (menu_cnqframe_fn_1011c900((uintptr_t)(&((struct o_101b5020_0 *)param_1)->a_0[(int32_t)iVar1]), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
                if (cVar2 == '\0')
                {
                    ((struct o_101b5020_0 *)param_1)->f_1c8 = (uint32_t)(((int32_t)((struct o_101b5020_0 *)param_1)->f_1c8) + 2);
                    return;
                }
            }
        }
        ((struct o_101b5020_0 *)param_1)->f_1c8 = (uint32_t)(((int32_t)((struct o_101b5020_0 *)param_1)->f_1c8) + 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_MoveForward(a0, a1, a2, a3, a4) TextInputFiles_MoveForward((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
