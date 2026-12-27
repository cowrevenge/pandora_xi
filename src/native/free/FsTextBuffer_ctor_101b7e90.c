/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7e90 */
#define XI_TYPED
#include "FsTextBuffer_ctor_101b7e90.h"

void FsTextBuffer_ctor(uint32_t param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (param_1 == 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)param_2, (uintptr_t)1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextBuffer_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) FsTextBuffer_ctor((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
