/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccb40 */
#define XI_TYPED
#include "diary_index_filename_101ccb40.h"
#include "diary_write_index_header_101cc930.h"

uint32_t diary_index_filename(struct o_101ccb40_0 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_10337da4;
    return (XI_AT(-8) diary_write_index_header(0u, (struct o_101cc850_1 *)param_1, (uintptr_t)(&g_1037d7a0), (uintptr_t)(&g_1037d7a0), in_edi, (*out_edx), in_esi, (struct o_101cc850_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_index_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) diary_index_filename((struct o_101ccb40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
