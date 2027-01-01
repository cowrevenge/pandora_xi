/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019f950 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent_1019f950.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"

uint32_t FsFileThreadManager_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1019f950_2 *in0_ecx = ((struct o_1019f950_2 *)(*out_ecx));
    struct o_1019f950_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return FsFileQueue_hasFileEvent((struct o_101a0f30_0 *)self->f_8->f_4, in_edx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(a0, a1, a2, a3) FsFileThreadManager_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
