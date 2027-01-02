/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4aa0 */
#define XI_TYPED
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "TextInputFiles_FindPath3F4Kind3_101c18e0.h"

uintptr_t XiFileManager_isWritingSysFile(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4a60_0 *in0_ecx = ((struct o_101c4a60_0 *)(*out_ecx));
    struct o_101c4a60_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) TextInputFiles_FindPath3F4Kind3((struct o_101c1460_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_isWritingSysFile(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_isWritingSysFile((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
