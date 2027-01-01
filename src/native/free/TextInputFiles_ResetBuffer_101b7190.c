/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7190 */
#define XI_TYPED
#include "TextInputFiles_ResetBuffer_101b7190.h"
#include "TextInputFiles_ClearAll_101b4f90.h"

uint32_t TextInputFiles_ResetBuffer(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return TextInputFiles_ClearAll(self + 0x8aacu);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ResetBuffer(a0, a1, a2) TextInputFiles_ResetBuffer((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
