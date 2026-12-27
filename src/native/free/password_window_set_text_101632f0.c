/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101632f0 */
#define XI_TYPED
#include "password_window_set_text_101632f0.h"

/* not converted yet: password_window_layout_text */
#ifdef XI_JUDGE32
#include "password_window_layout_text_1019ec00.h"
#define password_window_layout_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (password_window_layout_text)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void password_window_layout_text(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#endif
void password_window_set_text(struct o_10009710_1 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    if (param_1->f_c != 0)
    {
        (password_window_layout_text((uintptr_t)((struct o_101630c0_v0 *)(*out_ecx)), param_2, 1, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, param_2, 1, &pnx_callee_st, &pnx_callee_top, 0u, out_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_set_text(a0, a1, a2, a3, a4, a5) password_window_set_text((struct o_10009710_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
