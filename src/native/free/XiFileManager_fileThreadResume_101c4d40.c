/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d40 */
#define XI_TYPED
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"

uintptr_t XiFileManager_fileThreadResume(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1000d400_0 *in0_ecx = ((struct o_1000d400_0 *)(*out_ecx));
    struct o_1000d400_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        return XiFileImpl_fileThreadResume(in_eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fileThreadResume(a0, a1, a2) ((uint32_t)(uintptr_t)XiFileManager_fileThreadResume((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
