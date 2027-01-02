/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101953c0 */
#define XI_TYPED
#include "FsConfig_fn_101953c0_101953c0.h"
#include "FsConfig_FsConfig_readConfigFile_101956f0.h"

void FsConfig_fn_101953c0(uint32_t in_cf, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct x_FsConfig *in0_ecx = ((struct x_FsConfig *)(*out_ecx));
    struct x_FsConfig *self = in0_ecx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-4) FsConfig_FsConfig_readConfigFile(0u, (struct o_10195640_1 *)self, 0u, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct o_10195640_1 *)reg_edi, (struct o_10195350_v26 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_101953c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FsConfig_fn_101953c0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
