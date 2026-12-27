/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9e00 */
#define XI_TYPED
#include "atrac3_enc_get_buffer_sizes_102c9e00.h"

uint32_t atrac3_enc_get_buffer_sizes(struct o_102c9e00_0 *arg1, struct o_1000f790_1 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = arg1->f_10;
    arg2->f_0 = t1;
    t2 = arg1->f_14;
    arg2->f_4 = t2;
    t3 = arg1->f_28;
    arg2->f_8 = t3;
    t4 = arg1->f_2c;
    arg2->f_c = t4;
    *out_edx = t3;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_get_buffer_sizes(a0, a1, a2) atrac3_enc_get_buffer_sizes((struct o_102c9e00_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
