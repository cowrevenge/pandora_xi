/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d9a0 */
#define XI_TYPED
#include "free_close_wrapper_1027d9a0_1027d9a0.h"
#include "free_close_10315ddf_10315ddf.h"

void free_close_wrapper_1027d9a0(uintptr_t *param, uintptr_t eax, uintptr_t entry_esi, uintptr_t esi, struct o_100013c0_t3 *esi_after_call, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t val = *param;
    *out_eax = val;
    *out_esi = (uintptr_t)param;
    (XI_AT(-12) free_close_10315ddf((void *)(*out_ecx), val, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edx));
    esi_after_call->f_0 = 0xFFFFFFFFu;
    uintptr_t ecx = (uintptr_t)g_1099d210;
    if (ecx == (uintptr_t)esi_after_call)
    {
        g_1099d210 = 0;
    }
    *out_esi = entry_esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_close_wrapper_1027d9a0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_close_wrapper_1027d9a0((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100013c0_t3 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
