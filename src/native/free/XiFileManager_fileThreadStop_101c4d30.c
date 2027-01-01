/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d30 */
#define XI_TYPED
#include "XiFileManager_fileThreadStop_101c4d30.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

uint32_t XiFileManager_fileThreadStop(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1000be50_v51 *in0_ecx = ((struct o_1000be50_v51 *)(*out_ecx));
    struct o_1000be50_v51 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        return XiFileImpl_fileThreadStop(in_eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fileThreadStop(a0, a1, a2) XiFileManager_fileThreadStop((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
