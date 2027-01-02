/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49a0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile_101c49a0.h"
#include "XiFileImpl_fn_101c0a40_101c0a40.h"

uintptr_t XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc, uintptr_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    struct o_101c49a0_9 *in0_ecx = ((struct o_101c49a0_9 *)(*out_ecx));
    struct o_101c49a0_9 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return (XI_AT(0) XiFileImpl_fn_101c0a40(0u, (struct o_101c0a40_1 *)self->f_4, arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_sf, (struct o_101c0a40_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) XiFileManager_XiFileManager_forward_to_TextInputFiles_CreateDirAndHandleFile((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12))))
