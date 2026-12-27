/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b7a0 */
#define XI_TYPED
#include "se_wave_check_magic_wrapper_1024b7a0.h"

/* not converted yet: se_wave_check_magic */
#ifdef XI_JUDGE32
#include "se_wave_check_magic_1024ab70.h"
#define se_wave_check_magic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(se_wave_check_magic)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t se_wave_check_magic(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void se_wave_check_magic_wrapper(struct o_1024b7a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_eax = se_wave_check_magic((uintptr_t)param_1->f_0, (uintptr_t)param_1->f_4, (uintptr_t)param_1->f_8, (uintptr_t)param_1->f_c, 0u, 0u, 0u, 0u, 0u, (uintptr_t)param_1->f_0, (uintptr_t)param_1->f_4, (uintptr_t)param_1->f_c, out_eax, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic_wrapper(a0, a1, a2, a3, a4) se_wave_check_magic_wrapper((struct o_1024b7a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
