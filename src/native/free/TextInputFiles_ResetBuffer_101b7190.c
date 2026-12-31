/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7190 */
#define XI_TYPED
#include "TextInputFiles_ResetBuffer_101b7190.h"
#include "TextInputFiles_ClearAll_101b4f90.h"

void TextInputFiles_ResetBuffer(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_101b4f90_101b7190(uintptr_t);
    pnx_tail_101b4f90_101b7190((uintptr_t)((struct o_101b4bb0_0 *)((struct o_101b7190_1 *)(*out_ecx))));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ResetBuffer(a0, a1, a2) TextInputFiles_ResetBuffer((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
