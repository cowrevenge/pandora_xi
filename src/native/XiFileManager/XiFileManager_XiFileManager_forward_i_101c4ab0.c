/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ab0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_i_101c4ab0.h"
#include "XiFileImpl_XiFileImpl_check_request_done_second_101c19a0.h"

uint32_t XiFileManager_XiFileManager_forward_i(struct o_101c4700_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_check_request_done_second((struct o_101bedd0_0 *)self->f_4, arg_0x4, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_i(a0, a1, a2, a3, a4) (XI_SP(a3) XiFileManager_XiFileManager_forward_i((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a4)))
