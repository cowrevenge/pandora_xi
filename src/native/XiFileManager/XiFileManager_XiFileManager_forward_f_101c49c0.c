/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49c0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_f_101c49c0.h"
#include "XiFileImpl_XiFileImpl_request_open_by_kind_101c0e30.h"

uintptr_t XiFileManager_XiFileManager_forward_f(struct o_101c4700_0 *self, struct x_menu_conf1 *a1, uint32_t a2, uint32_t a3, uintptr_t a4, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    {
        *out_edx = edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_open_by_kind((struct o_101bedd0_0 *)self->f_4, a4, a1, a2, a3, 0u, reg_edi, reg_esi, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) XiFileManager_XiFileManager_forward_f((struct o_101c4700_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
