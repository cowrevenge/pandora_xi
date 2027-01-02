/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cd100 */
#define XI_TYPED
#include "atrac3_enc_put_bits_102cd100.h"

void atrac3_enc_put_bits(uintptr_t param_1, uintptr_t param_2, struct o_102ca960_2 *param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = param_3->a_0[(int32_t)((uint32_t)param_4 >> 3u)];
    param_3->a_1[(int32_t)((uint32_t)param_4 >> 3u)] = (uint8_t)((uint8_t)((uint32_t)param_1 << (((0x10u - ((uint32_t)param_4 & 7u)) - (uint32_t)param_2) & 0x1fu)));
    param_3->a_0[(int32_t)((uint32_t)param_4 >> 3u)] = (uint8_t)((uint8_t)(t1 | ((uint32_t)(((int32_t)((uint32_t)param_1 << (((0x10u - ((uint32_t)param_4 & 7u)) - (uint32_t)param_2) & 0x1fu))) >> 8u))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_put_bits(a0, a1, a2, a3, a4, a5, a6) atrac3_enc_put_bits((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102ca960_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
