/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9e00 */
#define XI_TYPED
#include "TextInputFiles_InitCopy_101b9e00.h"
#include "TextInputFiles_CopyFrom_101b9980.h"

void TextInputFiles_InitCopy(struct o_101b9e00_0 *param_1, struct o_101b9e00_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (TextInputFiles_CopyFrom((struct o_101b9980_0 *)param_1, (uintptr_t)param_2), 0u);
    param_1->f_0 = (uintptr_t)c_10337b24;
    param_1->f_120 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_InitCopy(a0, a1, a2, a3) TextInputFiles_InitCopy((struct o_101b9e00_0 *)(uintptr_t)(a0), (struct o_101b9e00_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
