/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48c0 */
#define XI_TYPED
#include "XiFileManager_forward_d_101c48c0.h"
#include "XiFileImpl_XiFileImpl_request_formatted_path_write_101bff40.h"

uint32_t XiFileManager_forward_d_101c48c0(struct o_101c4710_0 *self, uintptr_t in_edx, struct x_menu_conf1 *arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101bf7f0_1 *t1;
    if (((uint32_t)arg_0x18) != 0u)
    {
        eax = (uint32_t)arg_0x18;
    }
    else
    {
        eax = (uintptr_t)c_101c4d50;
    }
    t1 = self->f_4;
    arg_0x18 = eax;
    {
        *out_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_formatted_path_write((struct o_101bedd0_0 *)t1, arg_0x10, arg_0x14, arg_0x18, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_forward_d_101c48c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) XiFileManager_forward_d_101c48c0((struct o_101c4710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
