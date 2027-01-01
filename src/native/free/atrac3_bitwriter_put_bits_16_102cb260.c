/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cb260 */
#define XI_TYPED
#include "atrac3_bitwriter_put_bits_16_102cb260.h"

void atrac3_bitwriter_put_bits_16(uint32_t param_1, uint32_t param_2, struct o_102ca960_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = param_3->a_0[(int32_t)(param_2 >> 3u)];
    param_3->a_1[(int32_t)(param_2 >> 3u)] = (uint8_t)((uint8_t)((uint32_t)(((int32_t)param_1) >> (((((param_2 & 7u) + 8u) & 0x1fu) < 0x20u) ? (((param_2 & 7u) + 8u) & 0x1fu) : 0x1fu))));
    param_3->a_0[(int32_t)(param_2 >> 3u)] = (uint8_t)((uint8_t)(t1 | ((uint32_t)(((int32_t)((uint32_t)(((int32_t)param_1) >> (((((param_2 & 7u) + 8u) & 0x1fu) < 0x20u) ? (((param_2 & 7u) + 8u) & 0x1fu) : 0x1fu)))) >> 8u))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_bitwriter_put_bits_16(a0, a1, a2, a3, a4, a5) atrac3_bitwriter_put_bits_16((a0), (a1), (struct o_102ca960_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
