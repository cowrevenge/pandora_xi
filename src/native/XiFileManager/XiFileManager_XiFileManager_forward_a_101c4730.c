/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4730 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_a_101c4730.h"
#include "XiFileImpl_XiFileImpl_request_file_by_kind_101bf1b0.h"

uint32_t XiFileManager_XiFileManager_forward_a(struct o_101c4700_0 *self, uint32_t in_eax, uint32_t in_edx, struct x_menu_conf1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_file_by_kind((struct o_101bedd0_0 *)self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, reg_edi, reg_esi, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiFileManager_XiFileManager_forward_a((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a4), (a5), (a6), (a7)))
