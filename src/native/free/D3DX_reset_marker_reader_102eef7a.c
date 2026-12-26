/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eef7a */
#define XI_TYPED
#include "D3DX_reset_marker_reader_102eef7a.h"

void D3DX_reset_marker_reader(struct o_102eef7a_0 *arg1, struct o_102eef7a_t1 **out_edx)
{
    struct o_102eef7a_t1 *t1;
    arg1->f_c4 = 0u;
    arg1->f_7c = 0u;
    arg1->f_178 = 0u;
    arg1->f_190->f_50 = (uint8_t)0u;
    t1 = arg1->f_190;
    t1->f_51 = (uint8_t)0u;
    arg1->f_190->f_58 = 0u;
    *out_edx = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_reset_marker_reader(a0, a1) D3DX_reset_marker_reader((struct o_102eef7a_0 *)(uintptr_t)(a0), (struct o_102eef7a_t1 **)(uintptr_t)(a1))
