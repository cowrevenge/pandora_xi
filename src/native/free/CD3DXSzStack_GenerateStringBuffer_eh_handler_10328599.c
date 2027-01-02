/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328599 */
#define XI_TYPED
#include "CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599.h"
#include "free_CxxFrameHandler_10316337_10316337.h"

uint32_t CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599(uintptr_t self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    return (XI_AT(0) free_CxxFrameHandler_10316337((void *)self, arg_0x4, arg_0x8, arg_0xc, (uintptr_t)(&g_1034c9d8), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fs_base, arg_0x10, &pnx_callee_df, &pnx_callee_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a2) CD3DXSzStack_GenerateStringBuffer_eh_handler_10328599((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
