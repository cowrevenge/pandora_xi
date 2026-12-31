/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b94a0 */
#define XI_TYPED
#include "FsThread_exitSelf_101b94a0.h"

void FsThread_exitSelf(void)
{
    XI_CALL((uintptr_t)g_103291dc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x1234u);
    XI_TRAP(0x1b94a5u, "no way on");
}
