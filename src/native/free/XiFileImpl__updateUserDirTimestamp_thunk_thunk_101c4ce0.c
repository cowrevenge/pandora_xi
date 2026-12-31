/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__updateUserDirTimestamp_thunk_thunk_101c4ce0.h"
#include "TextInputFiles_WriteTimestamp_101c4170.h"

uint32_t XiFileImpl__updateUserDirTimestamp_thunk_thunk(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
return (uint32_t)(TextInputFiles_WriteTimestamp(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(xi_ld32(self + (4))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx));
    return 0u;
}
