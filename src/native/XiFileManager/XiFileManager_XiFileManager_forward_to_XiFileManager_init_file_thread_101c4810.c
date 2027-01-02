/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4810 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread_101c4810.h"
#include "XiFileImpl_fn_101bf8b0_101bf8b0.h"

uint32_t XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(uintptr_t in_eax, struct x_menu_conf1 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_10005a40_v7412 *in0_ecx = ((struct o_10005a40_v7412 *)(*out_ecx));
    struct o_10005a40_v7412 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (uint32_t)(XI_AT(0) XiFileImpl_fn_101bf8b0((struct o_101bf8b0_0 *)self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, reg_edi, reg_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiFileManager_XiFileManager_forward_to_XiFileManager_init_file_thread((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7)))
