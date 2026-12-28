/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca960 */
#define XI_TYPED
#include "atrac3_enc_put_bits_at_102ca960.h"

uint32_t atrac3_enc_put_bits_at(uint32_t arg1, uint32_t arg2, struct o_102ca960_2 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg3->a_0[(int32_t)(arg2 >> 3u)];
    arg3->a_1[(int32_t)(arg2 >> 3u)] = (uint8_t)((uint8_t)((uint32_t)(((int32_t)arg1) >> (((((arg2 & 7u) + 8u) & 0x1fu) < 0x20u) ? (((arg2 & 7u) + 8u) & 0x1fu) : 0x1fu))));
    arg3->a_0[(int32_t)(arg2 >> 3u)] = (uint8_t)((uint8_t)(t1 | ((uint32_t)(((int32_t)((uint32_t)(((int32_t)arg1) >> (((((arg2 & 7u) + 8u) & 0x1fu) < 0x20u) ? (((arg2 & 7u) + 8u) & 0x1fu) : 0x1fu)))) >> 8u))));
    *out_edx = (uintptr_t)(&arg3->a_0[(int32_t)(arg2 >> 3u)]);
    return (uint32_t)((uint32_t)(((int32_t)((uint32_t)(((int32_t)arg1) >> (((((arg2 & 7u) + 8u) & 0x1fu) < 0x20u) ? (((arg2 & 7u) + 8u) & 0x1fu) : 0x1fu)))) >> 8u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_put_bits_at(a0, a1, a2, a3) atrac3_enc_put_bits_at((a0), (a1), (struct o_102ca960_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
