/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d9a0 */
#define XI_TYPED
#include "free_close_wrapper_1027d9a0_1027d9a0.h"

/* not converted yet: free_close_10315ddf */
#ifdef XI_JUDGE32
#include "free_close_10315ddf_10315ddf.h"
#ifdef XI_STACK
#define free_close_10315ddf(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(free_close_10315ddf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define free_close_10315ddf(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(free_close_10315ddf)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t free_close_10315ddf(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_close_10315ddf(sp, ...) (free_close_10315ddf)(__VA_ARGS__)
#endif
void free_close_wrapper_1027d9a0(uintptr_t *param, uintptr_t eax, uintptr_t entry_esi, uintptr_t esi, struct o_10278010_v572 *esi_after_call, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t val = *param;
    *out_eax = val;
    *out_esi = (uintptr_t)param;
    ((uint32_t)free_close_10315ddf(-12, (*out_ecx), val, 0u, 0u, 0u, out_eax, out_ecx, &pnx_callee_edx));
    esi_after_call = (struct o_10278010_v572 *)(uintptr_t)*out_esi;
    esi_after_call->f_0 = 0xFFFFFFFFu;
    uintptr_t ecx = (uintptr_t)g_1099d210;
    if (ecx == (uintptr_t)esi_after_call)
    {
        g_1099d210 = 0;
    }
    *out_esi = entry_esi;
}

#undef free_close_10315ddf

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_close_wrapper_1027d9a0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_close_wrapper_1027d9a0((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10278010_v572 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
