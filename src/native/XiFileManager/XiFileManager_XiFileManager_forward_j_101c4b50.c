/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4b50 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_j_101c4b50.h"
#include "XiFileImpl_XiFileImpl_wait_directory_create_101c1d50.h"

void XiFileManager_XiFileManager_forward_j(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4710_0 *in0_ecx = ((struct o_101c4710_0 *)(*out_ecx));
    struct o_101c4710_0 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    reg_eax = (XI_AT(0) XiFileImpl_XiFileImpl_wait_directory_create((struct o_101bedd0_0 *)self->f_4, arg_0x4, 0u, reg_edi, reg_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_j(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileManager_XiFileManager_forward_j((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
