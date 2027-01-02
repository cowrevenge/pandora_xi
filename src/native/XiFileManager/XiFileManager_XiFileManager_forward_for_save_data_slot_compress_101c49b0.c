/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49b0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_save_data_slot_compress_101c49b0.h"
#include "XiFileImpl_XiFileImpl_copy_save_data_through_viewer_101c0c10.h"

uintptr_t XiFileManager_XiFileManager_forward_for_save_data_slot_compress(uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, struct x_menu_conf1 *arg_0x8, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x10, uintptr_t arg_0x14)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_101c49a0_9 *in0_ecx = ((struct o_101c49a0_9 *)(*out_ecx));
    struct o_101c49a0_9 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (XI_AT(0) XiFileImpl_XiFileImpl_copy_save_data_through_viewer(0u, (struct o_101c0a40_1 *)self->f_4, arg_0x10, arg_0x14, arg_0x4, arg_0x8, arg_0xc, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101c0a40_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_save_data_slot_compress(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) XiFileManager_XiFileManager_forward_for_save_data_slot_compress((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (struct x_menu_conf1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18))))
