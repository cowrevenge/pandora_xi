/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5800 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"

void FsTextInput_FsTextInput_closeCommandline(struct o_101b5800_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100612b0_v22 *)(*out_eax))->f_5c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    XI_CALL((uintptr_t)param_1->f_0->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    XI_CALL((uintptr_t)param_1->f_0->f_60, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    XI_CALL((uintptr_t)param_1->f_0->f_70, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    XI_CALL((uintptr_t)param_1->f_0->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)3u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)120u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)10u);
    XI_CALL((uintptr_t)param_1->f_0->f_34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_closeCommandline(a0, a1, a2, a3) FsTextInput_FsTextInput_closeCommandline((struct o_101b5800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
