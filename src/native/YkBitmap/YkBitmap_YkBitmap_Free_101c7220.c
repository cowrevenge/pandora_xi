/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7220 */
#define XI_TYPED
#include "YkBitmap_YkBitmap_Free_101c7220.h"
#include "operator_delete_10311bf0.h"

void YkBitmap_YkBitmap_Free(struct o_1010c990_v323 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_edi = 0u;
    if (param_1->f_c != 0)
    {
        (XI_AT(-16) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = pnx_callee_ecx;
        *out_edx = in_eax;
        param_1->f_c = 0;
    }
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_YkBitmap_Free(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
