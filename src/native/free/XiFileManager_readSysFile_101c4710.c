/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4710 */
#define XI_TYPED
#include "XiFileManager_readSysFile_101c4710.h"
#include "XiFileImpl_readSysFile_101befd0.h"

uint32_t XiFileManager_readSysFile(struct o_101c4710_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_readSysFile(self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_readSysFile(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_readSysFile((struct o_101c4710_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7)))
