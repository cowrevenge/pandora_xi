/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4990 */
#define XI_TYPED
#include "XiFileManager_writeScreenShotFileNow_101c4990.h"
#include "TextInputFiles_CreateDirAndWait_101c09b0.h"

void XiFileManager_writeScreenShotFileNow(uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    struct o_101c4990_5 *in0_ecx = ((struct o_101c4990_5 *)(*out_ecx));
    struct o_101c4990_5 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        reg_eax = (XI_AT(0) TextInputFiles_CreateDirAndWait(0u, (struct o_101c09b0_1 *)self->f_4, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_101c09b0_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_writeScreenShotFileNow(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiFileManager_writeScreenShotFileNow((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
