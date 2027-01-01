/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48c0 */
#define XI_TYPED
#include "XiFileManager_forward_d_101c48c0.h"
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"

uint32_t XiFileManager_forward_d(struct o_101c4840_0 *self, struct x_menu_conf1 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uintptr_t a6, uint32_t arg_0x18, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101bedd0_0 *t1;
    if (((uint32_t)a6) != 0u)
    {
        eax = (uint32_t)a6;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    a6 = eax;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_formatted_path_write(t1, a4, a5, a6, a1, a2, a3, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiFileManager_forward_d((struct o_101c4840_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10)))
