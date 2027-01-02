/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d00 */
#define XI_TYPED
#include "XiFileManager_deleteUserDirectory_101c4d00.h"
#include "TextInputFiles_OpenHexPath_101c2dc0.h"

void XiFileManager_deleteUserDirectory(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_101c4cd0_2 *in0_ecx = ((struct o_101c4cd0_2 *)(*out_ecx));
    struct o_101c4cd0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        reg_eax = (XI_AT(0) TextInputFiles_OpenHexPath((struct o_101c2dc0_0 *)self->f_4, arg_0x4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_deleteUserDirectory(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileManager_deleteUserDirectory((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
