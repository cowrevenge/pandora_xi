/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4ca0 */
#define XI_TYPED
#include "XiFileManager_forward_indirect_101c4ca0.h"
#include "XiFileImpl_XiFileImpl_request_install_path_read_101c2a80.h"

uint32_t XiFileManager_forward_indirect(struct o_101c4710_0 *self, struct x_menu_conf1 *arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    (void)arg1;
    (void)arg2;
    (void)arg3;
    struct o_101bf7f0_1 *new_ecx = self->f_4;
    return (XI_AT(-16) XiFileImpl_XiFileImpl_request_install_path_read((struct o_101bedd0_0 *)new_ecx, arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_indirect(a0, a1, a2, a3, a4) (XI_SP(a4) XiFileManager_forward_indirect((struct o_101c4710_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3)))
