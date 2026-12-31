/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3870 */
#define XI_TYPED
#include "FsTextInput_clearWorkingString_101b3870.h"
#include "FsTextInput_reset_working_state_101b71a0.h"

void FsTextInput_clearWorkingString(struct o_101b3870_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_esi = (uintptr_t)((struct o_101b3870_5 *)(*out_ecx));
    param_1->f_f2f0 = 0;
    XI_CALL_AT(0, (uintptr_t)c_101b3b50, 0x7u, (uintptr_t)param_2, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)param_2);
    param_1->f_f120 = (uint8_t)0;
    (FsTextInput_reset_working_state((struct o_101b71a0_0 *)((struct o_101b3870_5 *)(*out_esi)), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_clearWorkingString(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsTextInput_clearWorkingString((struct o_101b3870_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
