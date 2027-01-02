/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9640 */
#define XI_TYPED
#include "ShapeMng_FindShape_wrapper_101b9640.h"
#include "ShapeMng_FindShape_10120450.h"

void ShapeMng_FindShape_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_ecx = (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0));
    *out_eax = (XI_AT(-8) ShapeMng_FindShape((struct o_101203f0_0 *)((struct o_104e1bf8 *)(*out_ecx)), (*out_eax), param_1, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ShapeMng_FindShape_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) ShapeMng_FindShape_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
