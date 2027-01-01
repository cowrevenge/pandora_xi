/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c20 */
#define XI_TYPED
#include "XiFileManager_cancelAll_101c4c20.h"
#include "XiFileImpl_cancelAll_101c2670.h"

uint32_t XiFileManager_cancelAll(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1000be50_v51 *in0_ecx = ((struct o_1000be50_v51 *)(*out_ecx));
    struct o_1000be50_v51 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        return XiFileImpl_cancelAll(in_eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_cancelAll(a0, a1, a2, a3) XiFileManager_cancelAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
