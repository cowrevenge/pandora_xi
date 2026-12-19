/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b94a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsThread_exitSelf_101b94a0.h"

void FsThread_exitSelf()
{
;

    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291dcu)), 0x10u, 0u, 0u, 0u, 1u, 0x1234u);   /* kernel32.dll!ExitThread */
    XI_TRAP(0x101b94a5u, "no way on");
}
