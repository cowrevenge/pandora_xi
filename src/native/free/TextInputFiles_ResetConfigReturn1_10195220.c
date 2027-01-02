/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195220 */
#define XI_TYPED
#include "TextInputFiles_ResetConfigReturn1_10195220.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"

void TextInputFiles_ResetConfigReturn1(struct o_10195220_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-12) FsConfig_FsConfig_apply_chat_filter_values((struct o_10196260_0 *)param_1, 0, (*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_9 = (uint8_t)0;
    param_1->f_a = (uint8_t)0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ResetConfigReturn1(a0, a1, a2, a3) (XI_SP(a1) TextInputFiles_ResetConfigReturn1((struct o_10195220_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
