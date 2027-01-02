/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192380 */
#define XI_TYPED
#include "TextInputFiles_FindShapeKey2Top_10192380.h"
#include "ShapeMng_FindShape_10120450.h"

void TextInputFiles_FindShapeKey2Top(struct o_10192380_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (*out_ecx);
    uint32_t iVar1;
    param_1->f_18 = param_2;
    param_1->f_1e = (uint8_t)0;
    iVar1 = (uint32_t)(XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_10379958), param_2, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    param_1->f_14 = iVar1;
    *out_eax = (uint32_t)((((uint32_t)(iVar1 != 0)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FindShapeKey2Top(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) TextInputFiles_FindShapeKey2Top((struct o_10192380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
