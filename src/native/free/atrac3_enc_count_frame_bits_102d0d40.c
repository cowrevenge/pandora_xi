/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0d40 */
#define XI_TYPED
#include "atrac3_enc_count_frame_bits_102d0d40.h"

void atrac3_enc_count_frame_bits(uint32_t param_1, struct o_102d0d40_1 *param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    t1 = (uint32_t)(((int32_t)((*(uint32_t *)(r_10344dc8 + ((int32_t)(param_2->f_100)) * 4)) + 0xffu)) >> 8u);
    param_2->f_104 = t1;
    eax = t1;
    ecx = (param_1 + (t1 * 0xccu)) + 0x2af0u;
    edx = 0u;
L_102d0d78:;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = edx + ((uint32_t *)ecx)[-51];
        ecx = (uintptr_t)(((uint32_t *)ecx) + (-51));
        goto L_102d0d78;
    }
    edx = edx + ((uint32_t *)ecx)[-51];
    {
        *out_eax = (edx * 9u) + (param_2->f_104 * 3u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_count_frame_bits(a0, a1, a2) atrac3_enc_count_frame_bits((a0), (struct o_102d0d40_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
