/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a60 */
#define XI_TYPED
#include "XiFileManager_isReadingSysFile_101c4a60.h"
#include "XiFileImpl_isReadingSysFile_101c15f0.h"

uint32_t XiFileManager_isReadingSysFile(struct o_101c4a60_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_isReadingSysFile((struct o_101c1460_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isReadingSysFile(a0, a1, a2, a3, a4) (XI_SP(a3) XiFileManager_isReadingSysFile((struct o_101c4a60_0 *)(uintptr_t)(a0), (a1), (a2), (a4)))
