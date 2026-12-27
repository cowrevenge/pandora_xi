/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7b06 */
#define XI_TYPED
#include "png_set_bKGD_102c7b06.h"

/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#define fn_103169e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void png_set_bKGD(uintptr_t param_1, struct o_102c7b06_1 *param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((param_1 != 0) && (param_2 != 0))
    {
        ((uint32_t)fn_103169e0(0x0u, 0u, (uintptr_t)(&param_2->p_5a), param_3, 10, in_eax, (*out_ecx), in_edi, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        param_2->f_8 = (uint32_t)(param_2->f_8 | 0x20);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_bKGD(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_set_bKGD((uintptr_t)(uintptr_t)(a0), (struct o_102c7b06_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
