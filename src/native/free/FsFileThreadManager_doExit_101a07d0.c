/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a07d0 */
#define XI_TYPED
#include "FsFileThreadManager_doExit_101a07d0.h"

/* not converted yet: FsThread_exitSelf */
#ifdef XI_JUDGE32
#include "FsThread_exitSelf_101b94a0.h"
#define FsThread_exitSelf() (FsThread_exitSelf)()
#else
extern void FsThread_exitSelf(void);
#endif
void FsFileThreadManager_doExit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (FsThread_exitSelf(), 0u);
    *out_eax = 1;
    return;
}

#undef FsThread_exitSelf

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_doExit(a0, a1, a2) FsFileThreadManager_doExit((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
