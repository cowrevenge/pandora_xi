/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4cd0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_CharMakeProcess_101c4cd0.h"
#include "XiFileImpl_XiFileImpl_restart_file_thread_101c2c80.h"

uintptr_t XiFileManager_XiFileManager_forward_for_CharMakeProcess(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101c4cd0_2 *in0_ecx = ((struct o_101c4cd0_2 *)(*out_ecx));
    struct o_101c4cd0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) XiFileImpl_XiFileImpl_restart_file_thread((struct o_101c2c80_0 *)self->f_4, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_CharMakeProcess(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiFileManager_XiFileManager_forward_for_CharMakeProcess((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
