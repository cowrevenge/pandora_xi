/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b40c0 */
#define XI_TYPED
#include "FsTextInput_fn_101b40c0_101b40c0.h"
#include "menu_fep_close_101b7eb0.h"

uint32_t FsTextInput_fn_101b40c0(struct o_101b40c0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_f128 = 0;
    return ((XI_AT(0) menu_fep_close((struct o_101b7eb0_0 *)((struct o_101b40c0_3 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b40c0(a0, a1, a2, a3, a4) (XI_SP(a2) FsTextInput_fn_101b40c0((struct o_101b40c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
