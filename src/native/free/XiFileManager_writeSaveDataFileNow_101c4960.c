/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4960 */
#define XI_TYPED
#include "XiFileManager_writeSaveDataFileNow_101c4960.h"
#include "XiFileImpl_writeSaveDataFileNow_101c08c0.h"

uintptr_t XiFileManager_writeSaveDataFileNow(uint32_t pnx_entry, struct o_101c4960_1 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101c4983;
        default:
            break;
    }
    *out_eax = arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XI_AT(-28) XiFileImpl_writeSaveDataFileNow(0u, (struct o_101c08c0_1 *)self->f_4, arg4, arg5, 0u, arg1, arg2, arg3, in_df, reg_ebp, reg_edi, reg_esi, reg_edi, (struct o_101c08c0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c4983:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_writeSaveDataFileNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) XiFileManager_writeSaveDataFileNow(((a0) == 0x101c4983u ? 1u : 0u), (struct o_101c4960_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
