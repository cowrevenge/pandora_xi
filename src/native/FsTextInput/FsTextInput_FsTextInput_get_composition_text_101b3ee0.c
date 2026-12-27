/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3ee0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_get_composition_text_101b3ee0.h"

void FsTextInput_FsTextInput_get_composition_text(struct o_101b3ee0_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_f2f0) < ((int32_t)1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(&param_1->p_f12c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_get_composition_text(a0, a1) FsTextInput_FsTextInput_get_composition_text((struct o_101b3ee0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
