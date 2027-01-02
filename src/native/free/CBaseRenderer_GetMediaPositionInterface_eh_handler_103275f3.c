/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103275f3 */
#define XI_TYPED
#include "CBaseRenderer_GetMediaPositionInterface_eh_handler_103275f3.h"
#include "free_CxxFrameHandler_10316337_10316337.h"

void CBaseRenderer_GetMediaPositionInterface_eh_handler(uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_eax = (XI_AT(0) free_CxxFrameHandler_10316337((void *)self, arg_0x4, arg_0x8, arg_0xc, (uintptr_t)(&g_1034b78c), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, arg_0x10, &pnx_callee_df, &pnx_callee_eax));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_GetMediaPositionInterface_eh_handler(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a0) CBaseRenderer_GetMediaPositionInterface_eh_handler((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8)))
