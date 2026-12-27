/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953d0 */
#define XI_TYPED
#include "FsConfig_save_tig_if_dirty_101953d0.h"

/* not converted yet: FsConfig_write_tig_dat */
#ifdef XI_JUDGE32
#include "FsConfig_write_tig_dat_101954f0.h"
#define FsConfig_write_tig_dat(a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(FsConfig_write_tig_dat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t FsConfig_write_tig_dat(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void FsConfig_save_tig_if_dirty(struct o_1005e350_v2 *param_1, uint32_t in_edi, uintptr_t *out_eax, struct o_10003710_v50 *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    if (((int8_t)param_1->f_a) == '\x01')
    {
        ((uint32_t)FsConfig_write_tig_dat(0x0u, 0u, (uintptr_t)param_1, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_save_tig_if_dirty(a0, a1, a2, a3, a4) FsConfig_save_tig_if_dirty((struct o_1005e350_v2 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (struct o_10003710_v50 *)(uintptr_t)(a4))
