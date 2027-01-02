/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ddd0 */
#define XI_TYPED
#include "MenuPanels_do_ConstructWithBase_wrapper_1021ddd0.h"
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"

void MenuPanels_do_ConstructWithBase_wrapper(struct o_1021d3d0_0 *param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    uintptr_t iVar1;
    iVar1 = (XI_AT(-8) MenuPanels_do_ConstructWithBase(0u, (struct o_1021d9b0_1 *)((struct o_1021ddd0_5 *)(*out_ecx)), (uintptr_t)((struct o_1021d3d0_0 *)(*out_eax)), (uintptr_t)((struct o_1021d3d0_0 *)(*out_eax)), in_edi, (*out_edx), in_esi, (struct o_1021d9b0_1 *)in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uint32_t)((((-1) < (uint32_t)iVar1) - 1) & 0x80004005);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_ConstructWithBase_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) MenuPanels_do_ConstructWithBase_wrapper((struct o_1021d3d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
