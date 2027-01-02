/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b450 */
#define XI_TYPED
#include "CYyVb_Constructor_1003b450.h"
#include "VertexBufferList_Register_1003b4d0.h"

void CYyVb_Constructor(struct o_1003b450_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_edx = param_4;
    param_1->f_0 = (uintptr_t)c_1032aae0;
    param_1->f_8 = 0;
    (VertexBufferList_Register((struct o_10019240_0 *)param_1, out_eax), (*out_eax));
    param_1->f_c = param_2;
    param_1->f_10 = param_3;
    param_1->f_18 = param_5;
    param_1->f_4 = 3;
    param_1->f_14 = param_4;
    param_1->f_1c = (struct o_1003b4a0_v2 *)param_6;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVb_Constructor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CYyVb_Constructor((struct o_1003b450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
