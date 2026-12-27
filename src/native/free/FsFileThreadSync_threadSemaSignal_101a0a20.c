/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0a20 */
#define XI_TYPED
#include "FsFileThreadSync_threadSemaSignal_101a0a20.h"

/* not converted yet: TextInputFiles_ReleaseSemaphoreAt4 */
#ifdef XI_JUDGE32
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) ((uintptr_t)(uint32_t)(TextInputFiles_ReleaseSemaphoreAt4)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t TextInputFiles_ReleaseSemaphoreAt4(uintptr_t, uintptr_t);
#endif
void FsFileThreadSync_threadSemaSignal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = ((uint32_t)TextInputFiles_ReleaseSemaphoreAt4((uintptr_t)((struct o_101a0950_1 *)(*out_ecx)), (*out_eax)));
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

#undef TextInputFiles_ReleaseSemaphoreAt4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_threadSemaSignal(a0, a1, a2) FsFileThreadSync_threadSemaSignal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
