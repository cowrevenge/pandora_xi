/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4cc0 */
#define XI_TYPED
#include "XiFileManager_fn_101c4cc0_101c4cc0.h"
#include "XiFileImpl_list_directory_101c2b60.h"

void XiFileManager_fn_101c4cc0(struct o_10004f10_18 *in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_101c4cc0_6 *in0_ecx = ((struct o_101c4cc0_6 *)(*out_ecx));
    struct o_101c4cc0_6 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = (uintptr_t)in_eax;
        *out_edx = in_edx;
        reg_eax = (XI_AT(0) XiFileImpl_list_directory(0u, (struct o_101c2b60_1 *)self->f_4, arg_0x4, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, (struct o_101c2b60_1 *)reg_edi, (struct o_10004f10_18 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fn_101c4cc0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiFileManager_fn_101c4cc0((struct o_10004f10_18 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8)))
