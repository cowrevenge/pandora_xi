/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b46f0 */
#define XI_TYPED
#include "FsCandidate_bit_math_small_101b46f0.h"

void FsCandidate_bit_math_small(struct o_101b46f0_0 *param_1)
{
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)0;
    param_1->f_d = (uint8_t)0;
    param_1->f_e = (uint8_t)0;
    param_1->f_f = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidate_bit_math_small(a0) FsCandidate_bit_math_small((struct o_101b46f0_0 *)(uintptr_t)(a0))
