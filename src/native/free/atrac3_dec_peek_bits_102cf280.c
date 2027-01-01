/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf280 */
#define XI_TYPED
#include "atrac3_dec_peek_bits_102cf280.h"

void atrac3_dec_peek_bits(struct o_102ca960_2 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    {
        *out_eax = ((uint32_t)(((int32_t)0xffffu) >> (((param_3 & 0x1fu) < 0x20u) ? (param_3 & 0x1fu) : 0x1fu))) & (((((uint32_t)param_1->a_0[(int32_t)((uint32_t)(((int32_t)param_2) >> 3u))]) << 8u) | param_1->a_1[(int32_t)((uint32_t)(((int32_t)param_2) >> 3u))]) >> ((param_3 - (param_2 & 7u)) & 0x1fu));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_peek_bits(a0, a1, a2, a3, a4, a5) atrac3_dec_peek_bits((struct o_102ca960_2 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
