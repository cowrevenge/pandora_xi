/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953a0 */
#define XI_TYPED
#include "FsConfig_load_tig_101953a0.h"

/* not converted yet: FsConfig_read_tig_dat */
#ifdef XI_JUDGE32
#include "FsConfig_read_tig_dat_10195570.h"
#define FsConfig_read_tig_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(FsConfig_read_tig_dat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t FsConfig_read_tig_dat(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void FsConfig_load_tig(struct o_1005e350_v2 *param_1, struct o_100141c0_0 *in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 1u;
    ((uint32_t)FsConfig_read_tig_dat(0x0u, 0u, (uintptr_t)param_1, in_ebx, in_edi, in_esi, (uintptr_t)in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi));
    param_1->f_a = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_load_tig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FsConfig_load_tig((struct o_1005e350_v2 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
