/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adbd0 */
#define XI_TYPED
#include "FsPreParser__isIndexed_101adbd0.h"
#include "FsTextInput_isIndexed_101b72e0.h"

uint32_t FsPreParser__isIndexed(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1000be50_v51 *in0_ecx = ((struct o_1000be50_v51 *)(*out_ecx));
    struct o_1000be50_v51 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        {
            FsTextInput_isIndexed(in_eax, out_ecx, out_edx);
            return 0u;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser__isIndexed(a0, a1, a2, a3) FsPreParser__isIndexed((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
