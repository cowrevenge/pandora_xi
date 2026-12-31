/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953d0 */
#define XI_TYPED
#include "FsConfig_save_tig_if_dirty_101953d0.h"
#include "FsConfig_write_tig_dat_101954f0.h"

void FsConfig_save_tig_if_dirty(struct o_1005e350_v2 *param_1, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    if (((int8_t)param_1->f_a) == '\x01')
    {
        (XI_AT(-4) FsConfig_write_tig_dat(0u, (struct o_1000be50_v51 *)param_1, in_edi, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_save_tig_if_dirty(a0, a1, a2, a3, a4) (XI_SP(a2) FsConfig_save_tig_if_dirty((struct o_1005e350_v2 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
