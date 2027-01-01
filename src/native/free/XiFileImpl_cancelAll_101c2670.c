/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c2670 */
#define XI_TYPED
#include "XiFileImpl_cancelAll_101c2670.h"
#include "FsFileThreadManager_FsFileThreadManager_cancelAllEvents_1019fa30.h"

uint32_t XiFileImpl_cancelAll(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_101beb90_0 *in0_ecx = ((struct o_101beb90_0 *)(*out_ecx));
    struct o_101beb90_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_1f0;
        *out_edx = in_edx;
        return FsFileThreadManager_FsFileThreadManager_cancelAllEvents(in_eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_cancelAll(a0, a1, a2, a3) XiFileImpl_cancelAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
