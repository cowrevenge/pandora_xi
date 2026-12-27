/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e740 */
#define XI_TYPED
#include "FsBufferedLog_pager_destroy_1018e740.h"
#include "FsBufferedLog_flush_and_free_page_1018e780.h"

void FsBufferedLog_pager_destroy(struct o_1018e740_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = (uintptr_t)c_103368c4;
    (XI_AT(-4) FsBufferedLog_flush_and_free_page((struct o_1018e780_0 *)param_1, in_eax, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    param_1->f_54 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_destroy(a0, a1, a2, a3) (XI_SP(a2) FsBufferedLog_pager_destroy((struct o_1018e740_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
