/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf4a0 */
#define XI_TYPED
#include "atrac3_dec_get_bit_102cf4a0.h"

uint32_t atrac3_dec_get_bit(struct o_102cf4a0_0 *arg1)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = arg1->f_40 + 1u;
    t2 = arg1->f_40;
    arg1->f_40 = t1;
    t3 = arg1->f_3c->a_0[(int32_t)(((int32_t)t2) >> 3u)];
    return (t3 >> ((7u - (t2 & 7u)) & 0x1fu)) & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_get_bit(a0) atrac3_dec_get_bit((struct o_102cf4a0_0 *)(uintptr_t)(a0))
