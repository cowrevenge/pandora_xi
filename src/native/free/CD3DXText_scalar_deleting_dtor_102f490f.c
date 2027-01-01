/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f490f */
#define XI_TYPED
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"
#include "CD3DXText_dtor_102f4813.h"
#include "operator_delete_10311bf0.h"

void CD3DXText_scalar_deleting_dtor(struct o_102e7750_v24 *param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_AT(-8) CD3DXText_dtor(0u, (struct o_102f4813_1 *)param_1, (struct o_102f4813_v173 **)(*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, (struct o_102f4813_9 *)in_edi, (struct o_102f4813_1 *)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CD3DXText_scalar_deleting_dtor((struct o_102e7750_v24 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
