/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159c80 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10159c80_10159c80.h"

void CTkInputCtrl_fn_10159c80(struct o_10159c80_0 *param_1, uintptr_t param_2, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = 0u;
    uintptr_t cow_eax_base = param_2;
    if (((int8_t)param_1->f_22) == '\0')
    {
        ((struct o_1000f790_1 *)param_2)->f_0 = 0;
        ((struct o_1000f790_1 *)param_2)->f_4 = 0;
        ((struct o_1000f790_1 *)param_2)->f_8 = 0;
        ((struct o_1000f790_1 *)param_2)->f_c = 0x3f800000;
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    ((struct o_1000f790_1 *)param_2)->f_0 = param_1->f_10;
    ((struct o_1000f790_1 *)param_2)->f_4 = param_1->f_14;
    ((struct o_1000f790_1 *)param_2)->f_8 = param_1->f_18;
    ((struct o_1000f790_1 *)param_2)->f_c = 0x3f800000;
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10159c80(a0, a1, a2, a3, a4) CTkInputCtrl_fn_10159c80((struct o_10159c80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
