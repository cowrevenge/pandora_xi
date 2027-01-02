/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b40 */
#define XI_TYPED
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "TextInputFiles_SubmitPath3F4Kind4_101c1c90.h"

uintptr_t XiFileManager_getSysFileSize(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) TextInputFiles_SubmitPath3F4Kind4((struct o_101bedd0_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_getSysFileSize(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_getSysFileSize((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
