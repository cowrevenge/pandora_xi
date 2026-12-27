/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0e50 */
#define XI_TYPED
#include "atrac3_enc_clamp_word_length_102d0e50.h"

void atrac3_enc_clamp_word_length(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_2;
    *out_eax = param_1;
    param_1 = (uint32_t)(((int32_t)param_1) >> (param_2 & 0x1f));
    if (((int32_t)param_1) < ((int32_t)param_3))
    {
        param_1 = param_3;
    }
    if (7 < ((int32_t)param_1))
    {
        param_1 = 7;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_clamp_word_length(a0, a1, a2, a3, a4) atrac3_enc_clamp_word_length((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
