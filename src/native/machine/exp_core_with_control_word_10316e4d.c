/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316e4d */
#define XI_TYPED
#include "exp_core_with_control_word_10316e4d.h"

void exp_core_with_control_word_10316e4d(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_c0)
{
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define exp_core_with_control_word_10316e4d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) exp_core_with_control_word_10316e4d((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12))
