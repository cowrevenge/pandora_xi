/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002460 */
#define XI_TYPED
#include "main_inner_step_f_10002460.h"
#include "AppMainLoop_do_fopen_10002480.h"

void main_inner_step_f(uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    cVar1 = (XI_AT(-4) AppMainLoop_do_fopen(0u, ((void *)(*out_ecx)), (uintptr_t)((void *)(*out_ecx)), in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (cVar1 != '\0')
    {
        g_103d3c8c = 0xb;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) main_inner_step_f((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
