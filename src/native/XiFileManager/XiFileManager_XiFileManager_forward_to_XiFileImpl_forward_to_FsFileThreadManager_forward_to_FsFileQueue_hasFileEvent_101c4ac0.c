/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ac0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent_101c4ac0.h"
#include "XiFileImpl_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent_101c1a40.h"

uintptr_t XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1000d400_0 *in0_ecx = ((struct o_1000d400_0 *)(*out_ecx));
    struct o_1000d400_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_ecx = self->f_4;
        *out_edx = in_edx;
        return XiFileImpl_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(in_eax, out_ecx, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
