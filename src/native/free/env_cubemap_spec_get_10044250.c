/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044250 */
#define XI_TYPED
#include "env_cubemap_spec_get_10044250.h"
#include "TextureHolder_BindTinted_100759c0.h"

void env_cubemap_spec_get(uintptr_t param_1, uintptr_t param_2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) TextureHolder_BindTinted(0u, &g_1047bb90, param_1, param_2, reg_ebp, reg_ebx, reg_edi, reg_esi, (struct o_100224d0_v1165 **)reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define env_cubemap_spec_get(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) env_cubemap_spec_get((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
